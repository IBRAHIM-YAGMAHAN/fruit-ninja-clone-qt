#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMessageBox>
#include <QFile>
#include <QTextStream>
#include <QList>
#include <QTimer>
#include <QGraphicsDropShadowEffect>

#include "watermelon.h"


QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    QList<QString> all_pos_str;
    QList<Watermelon *> in_screen;
    int num_cut=0, num_uncut=0, time_counter=30,maaxx=0,hiz =200,speed=1;
    QTimer *time_for_random= new QTimer(this);
    QTimer *time_time = new QTimer(this);
    QTimer *time_slip = new QTimer(this);
    QTimer *time_cutWM = new QTimer(this);
    bool is_paused = false;

private slots:
    void randWatermelon();
    void slip();
    void cut_wm();
    void update_time();
    void read_file();
    void writeANDfind_skor();

    void on_actionExit_triggered();

    void on_actionPause_triggered();

    void on_actionStart_triggered();

    void on_actionReload_triggered();

    void on_actionSpeedUp_triggered();

    void on_actionSpeedDown_triggered();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
