/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionStart;
    QAction *actionPause;
    QAction *actionReload;
    QAction *actionSpeedUp;
    QAction *actionSpeedDown;
    QAction *actionExit;
    QWidget *centralwidget;
    QLabel *lb_time;
    QLabel *lb_cut;
    QLabel *lb_uncut;
    QLabel *label;
    QLabel *lb_back;
    QLabel *lb_speed;
    QLabel *lb_combo;
    QToolBar *toolBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 545);
        actionStart = new QAction(MainWindow);
        actionStart->setObjectName("actionStart");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icon/images/start.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionStart->setIcon(icon);
        actionPause = new QAction(MainWindow);
        actionPause->setObjectName("actionPause");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icon/images/pause.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionPause->setIcon(icon1);
        actionReload = new QAction(MainWindow);
        actionReload->setObjectName("actionReload");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icon/images/refresh.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionReload->setIcon(icon2);
        actionSpeedUp = new QAction(MainWindow);
        actionSpeedUp->setObjectName("actionSpeedUp");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/icon/images/s.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionSpeedUp->setIcon(icon3);
        actionSpeedDown = new QAction(MainWindow);
        actionSpeedDown->setObjectName("actionSpeedDown");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/icon/images/a.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionSpeedDown->setIcon(icon4);
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/icon/images/exit.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actionExit->setIcon(icon5);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        lb_time = new QLabel(centralwidget);
        lb_time->setObjectName("lb_time");
        lb_time->setGeometry(QRect(0, 20, 111, 41));
        lb_time->setStyleSheet(QString::fromUtf8("font: 600 12pt \"Segoe UI\";"));
        lb_cut = new QLabel(centralwidget);
        lb_cut->setObjectName("lb_cut");
        lb_cut->setGeometry(QRect(1200, 0, 181, 22));
        lb_cut->setStyleSheet(QString::fromUtf8("font: 600 12pt \"Segoe UI\";"));
        lb_uncut = new QLabel(centralwidget);
        lb_uncut->setObjectName("lb_uncut");
        lb_uncut->setGeometry(QRect(1200, 40, 181, 22));
        lb_uncut->setStyleSheet(QString::fromUtf8("font: 600 12pt \"Segoe UI\";"));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 100, 0, 16));
        label->setStyleSheet(QString::fromUtf8("background-image: url(:/icon/images/back.jpg);"));
        lb_back = new QLabel(centralwidget);
        lb_back->setObjectName("lb_back");
        lb_back->setGeometry(QRect(0, 80, 1600, 1200));
        lb_back->setPixmap(QPixmap(QString::fromUtf8(":/icon/images/back.jpg")));
        lb_speed = new QLabel(centralwidget);
        lb_speed->setObjectName("lb_speed");
        lb_speed->setGeometry(QRect(0, 0, 111, 21));
        lb_combo = new QLabel(centralwidget);
        lb_combo->setObjectName("lb_combo");
        lb_combo->setGeometry(QRect(560, 100, 211, 41));
        QPalette palette;
        QBrush brush(QColor(204, 182, 14, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        lb_combo->setPalette(palette);
        MainWindow->setCentralWidget(centralwidget);
        lb_back->raise();
        label->raise();
        lb_time->raise();
        lb_cut->raise();
        lb_uncut->raise();
        lb_speed->raise();
        lb_combo->raise();
        toolBar = new QToolBar(MainWindow);
        toolBar->setObjectName("toolBar");
        MainWindow->addToolBar(Qt::ToolBarArea::TopToolBarArea, toolBar);

        toolBar->addAction(actionStart);
        toolBar->addAction(actionPause);
        toolBar->addAction(actionSpeedDown);
        toolBar->addAction(actionSpeedUp);
        toolBar->addAction(actionReload);
        toolBar->addSeparator();
        toolBar->addAction(actionExit);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionStart->setText(QCoreApplication::translate("MainWindow", "Start", nullptr));
        actionPause->setText(QCoreApplication::translate("MainWindow", "Pause", nullptr));
        actionReload->setText(QCoreApplication::translate("MainWindow", "Reload", nullptr));
        actionSpeedUp->setText(QCoreApplication::translate("MainWindow", "SpeedUp", nullptr));
        actionSpeedDown->setText(QCoreApplication::translate("MainWindow", "SpeedDown", nullptr));
        actionExit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        lb_time->setText(QCoreApplication::translate("MainWindow", "Time: ", nullptr));
        lb_cut->setText(QCoreApplication::translate("MainWindow", "Kesilen Karpuzlar: ", nullptr));
        lb_uncut->setText(QCoreApplication::translate("MainWindow", "Kacirilan Karpuzlar:", nullptr));
        label->setText(QString());
        lb_back->setText(QString());
        lb_speed->setText(QString());
        lb_combo->setText(QString());
        toolBar->setWindowTitle(QCoreApplication::translate("MainWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
