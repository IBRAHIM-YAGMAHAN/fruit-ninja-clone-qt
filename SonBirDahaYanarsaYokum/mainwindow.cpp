#include "mainwindow.h"
#include "ui_mainwindow.h"

int combo=0;
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    time_cutWM->start(50);                                                           //kesilenleri ekranda ne kadar kalacak.
    time_time->start(1000);                                                         //zamani ekranda gostemek icin.
    time_for_random->start(600);                                                   //ekrana kaypuz koyma hizi.
    time_slip->start(hiz);                                                        // ekrandaki karpuzalar kac ms de kaysin.

    connect(time_for_random,SIGNAL(timeout()),SLOT(randWatermelon()));
    connect(time_slip,SIGNAL(timeout()),SLOT(slip()));
    connect(time_cutWM,SIGNAL(timeout()),SLOT(cut_wm()));
    connect(time_time,SIGNAL(timeout()),SLOT(update_time()));

    read_file();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::read_file()
{
    QFile file("konumlar.txt");
    if(!file.exists()) return;
    if(!file.open(QIODevice::ReadOnly)){
        QMessageBox::critical(this,"HATA",file.errorString());
        return;
    }
    else {
        QTextStream stream(&file);
        while (!stream.atEnd()) {

            QString line = stream.readLine();
            all_pos_str.append(line);
        }
        file.close();
    }

    // tek seferde atasin birdaha makineyi yormasin diye buraya yazdim
    //yazi boyutunu ayarladik.
    QFont my_font;
    my_font.bold();
    my_font.italic();
    my_font.setPointSize(30);
    ui->lb_combo->setFont(my_font);
    //combo yazisinida duzenledik.
    QGraphicsDropShadowEffect *shadow_combo = new QGraphicsDropShadowEffect();
    shadow_combo->setBlurRadius(8);
    shadow_combo->setOffset(4, 4);
    shadow_combo->setColor(Qt::gray);
    ui->lb_combo->setGraphicsEffect(shadow_combo);
}

int a=0,b=0;
void MainWindow::randWatermelon()
{
    int random_index = rand()%(all_pos_str.size());
    QList<QString> part = all_pos_str[random_index].split(" ",Qt::SkipEmptyParts); // icerdeki indexler (x y) seklinde bulundugu icin uygun yerdek split ettik.
    a = part[0].toInt();
    b = part[1].toInt();
    Watermelon *wmelon = new Watermelon(this);
    wmelon->setGeometry(a, b, 80,80);
    wmelon->setStyleSheet("border-image: url(:/icon/images/1.png);");
    wmelon->show();
    in_screen.append(wmelon);                                                    //random olusturdugum karpuzlarin pozisyonlarini kaydettik.
}

void MainWindow::slip()
{
    QList<Watermelon *> toRemove;
    for(Watermelon *wml: in_screen)
    {
        if(!wml->tiklandimi_bl && wml->y()>=800)
        {
            num_uncut++;
            combo=0;
            ui->lb_combo->setText("");
            toRemove.append(wml);
            wml->hide();
            ui->lb_uncut->setText(QString("Kacirilan Karpuzlar:<span style='color:red;'> %2 <span> ").arg(num_uncut));
        }
        wml->setGeometry(wml->x(),wml->y()+10,80,80);
    }
    for(Watermelon *wml: toRemove)
        in_screen.removeOne(wml);
}

void MainWindow::cut_wm()
{
    QList<Watermelon *> toRemove;
    for (Watermelon *wml : in_screen)
    {
        if (wml->tiklandimi_bl)
        {
            num_cut++;
            combo++;
            wml->setStyleSheet("border-image: url(:/icon/images/2.png);");
            wml->show();
            toRemove.append(wml);
            ui->lb_cut->setText(QString("Kesilen Karpuzlar:<span style='color:green;'> %2 <span> ").arg(num_cut));
            QTimer::singleShot(400, wml, SLOT(hide()));
            ui->lb_combo->setText("X"+QString::number(combo));
        }
    }
    for (Watermelon *wml : toRemove)
    {
        in_screen.removeOne(wml);
    }
}

void MainWindow:: writeANDfind_skor()
{

    QFile file("skorlar.txt");
    if (file.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QTextStream in(&file);
        while (!in.atEnd())
        {
            QString line = in.readLine();
            if(line.toInt()>maaxx)
                maaxx = line.toInt();
        }
        file.close();
    }
    if (file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Append) )
    {
        QTextStream out(&file);
        out << QString("%1\n").arg(num_cut);
    }
    file.close();
}

void MainWindow:: update_time()
{
    if(time_counter==-1)
    {
        is_paused = false;
        on_actionPause_triggered();
        writeANDfind_skor();
        if(num_cut >= maaxx)
        {
            QMessageBox::information(this,"Bilgi!",QString("Oyun Bitti! Tebrikler Maksimum Skor Sizde!"
                                                             "\nKesilen Karpuz Sayisi: %1"
                                                             "\nKacirilan Karpuz Sayisi: %1"
                                                             "\nMaximum Skor: %1").arg(num_cut).arg(num_uncut).arg(maaxx));
        }
        else
        {
            QMessageBox::information(this,"Bilgi!",QString("Oyun Bitti! Maksimum Skoru Gecemediniz!"
                                                             "\nKesilen Karpuz Sayisi: %1"
                                                             "\nKacirilan Karpuz Sayisi: %1"
                                                             "\nMaximum Skor: %1").arg(num_cut).arg(num_uncut).arg(maaxx));
        }
        QApplication::quit();
    }
    else
    {
        ui->lb_time->setText(QString("Time:<span style='color:blue;'> %2 <span> ").arg(time_counter));
    }
    time_counter--;
}

void MainWindow::on_actionExit_triggered()
{
    QApplication::quit();
}

void MainWindow::on_actionPause_triggered()
{
    if(!is_paused)
    {
        time_cutWM->stop();
        time_time->stop();
        time_for_random->stop();
        time_slip->stop();
        is_paused = true;
    }
}

void MainWindow::on_actionStart_triggered()
{
    if(is_paused)
    {
        time_cutWM->start(50);
        time_time->start(1000);
        time_for_random->start(hiz);
        time_slip->start(200);
        is_paused = false;
    }
}

//butun degerleri sifirladim ve ekrandaki butun karpuzlari sildim.
void MainWindow::on_actionReload_triggered()
{
    num_cut=0, num_uncut=0, time_counter=30,maaxx=0,hiz =200,speed=1;
    ui->lb_cut->setText(QString("Kesilen Karpuzlar:<span style='color:green;'> %2 <span> ").arg(num_cut));
    ui->lb_uncut->setText(QString("Kacirilan Karpuzlar:<span style='color:red;'> %2 <span> ").arg(num_uncut));
    ui->lb_speed->setText("");
    ui->lb_combo->setText("");
    time_cutWM->start(50);
    time_time->start(1000);
    time_for_random->start(500);
    time_slip->start(hiz);

    for(Watermelon *wml: in_screen)
        wml->hide();
    in_screen.clear();
}

void MainWindow::on_actionSpeedUp_triggered()
{
    if(speed < 4)
    {
        hiz-=60;
        time_slip->start(hiz);
        speed ++;
        ui->lb_speed->setText(QString("speed: <span style='color:green;'>%2X<span>").arg(speed));
    }
}

void MainWindow::on_actionSpeedDown_triggered()
{
    if(speed >-4)
    {
        speed --;
        hiz +=60;
        time_slip->start(hiz);
        ui->lb_speed->setText(QString("speed: <span style='color:green;'>%2X<span>").arg(speed));
    }
}

