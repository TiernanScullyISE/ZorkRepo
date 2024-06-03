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
#include <QtWidgets/QLabel>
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
    QTextEdit *textEdit;
    QPushButton *north;
    QPushButton *south;
    QPushButton *west;
    QPushButton *east;
    QPushButton *map;
    QPushButton *take;
    QPushButton *craft;
    QPushButton *quit;
    QLabel *roomImage;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1920, 1080);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(10, 10, 491, 441));
        north = new QPushButton(centralwidget);
        north->setObjectName("north");
        north->setGeometry(QRect(100, 470, 80, 18));
        south = new QPushButton(centralwidget);
        south->setObjectName("south");
        south->setGeometry(QRect(100, 490, 80, 18));
        west = new QPushButton(centralwidget);
        west->setObjectName("west");
        west->setGeometry(QRect(10, 490, 80, 18));
        east = new QPushButton(centralwidget);
        east->setObjectName("east");
        east->setGeometry(QRect(190, 490, 80, 18));
        map = new QPushButton(centralwidget);
        map->setObjectName("map");
        map->setGeometry(QRect(10, 530, 80, 18));
        take = new QPushButton(centralwidget);
        take->setObjectName("take");
        take->setGeometry(QRect(100, 530, 80, 18));
        craft = new QPushButton(centralwidget);
        craft->setObjectName("craft");
        craft->setGeometry(QRect(190, 530, 80, 18));
        quit = new QPushButton(centralwidget);
        quit->setObjectName("quit");
        quit->setGeometry(QRect(410, 530, 80, 18));
        roomImage = new QLabel(centralwidget);
        roomImage->setObjectName("roomImage");
        roomImage->setGeometry(QRect(520, 10, 741, 531));
        roomImage->setPixmap(QPixmap(QString::fromUtf8(":/images/ireland.webp")));
        roomImage->setScaledContents(true);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1920, 25));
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
        craft->setText(QCoreApplication::translate("MainWindow", "Craft", nullptr));
        quit->setText(QCoreApplication::translate("MainWindow", "Quit", nullptr));
        roomImage->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
