/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLineEdit *lineEdit;
    QTextEdit *textEdit;
    QPushButton *north;
    QPushButton *south;
    QPushButton *west;
    QPushButton *east;
    QPushButton *map;
    QPushButton *take;
    QPushButton *use;
    QPushButton *info;
    QPushButton *quit;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1920, 1080);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(10, 10, 751, 28));
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(10, 50, 751, 141));
        north = new QPushButton(centralwidget);
        north->setObjectName("north");
        north->setGeometry(QRect(110, 210, 80, 18));
        south = new QPushButton(centralwidget);
        south->setObjectName("south");
        south->setGeometry(QRect(110, 230, 80, 18));
        west = new QPushButton(centralwidget);
        west->setObjectName("west");
        west->setGeometry(QRect(20, 230, 80, 18));
        east = new QPushButton(centralwidget);
        east->setObjectName("east");
        east->setGeometry(QRect(200, 230, 80, 18));
        map = new QPushButton(centralwidget);
        map->setObjectName("map");
        map->setGeometry(QRect(20, 270, 80, 18));
        take = new QPushButton(centralwidget);
        take->setObjectName("take");
        take->setGeometry(QRect(110, 270, 80, 18));
        use = new QPushButton(centralwidget);
        use->setObjectName("use");
        use->setGeometry(QRect(200, 270, 80, 18));
        info = new QPushButton(centralwidget);
        info->setObjectName("info");
        info->setGeometry(QRect(290, 270, 80, 18));
        quit = new QPushButton(centralwidget);
        quit->setObjectName("quit");
        quit->setGeometry(QRect(380, 270, 80, 18));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1920, 17));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        north->setText(QCoreApplication::translate("MainWindow", "North", nullptr));
        south->setText(QCoreApplication::translate("MainWindow", "South", nullptr));
        west->setText(QCoreApplication::translate("MainWindow", "West", nullptr));
        east->setText(QCoreApplication::translate("MainWindow", "East", nullptr));
        map->setText(QCoreApplication::translate("MainWindow", "Map", nullptr));
        take->setText(QCoreApplication::translate("MainWindow", "Take", nullptr));
        use->setText(QCoreApplication::translate("MainWindow", "Use", nullptr));
        info->setText(QCoreApplication::translate("MainWindow", "Info", nullptr));
        quit->setText(QCoreApplication::translate("MainWindow", "Quit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
