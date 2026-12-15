#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "ZorkUL.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

public slots:
    void appendToConsole(const QString &text);
    void setConsoleText(QString text); // Ensure this is declared here

private slots:
    void onButtonNorthClicked();
    void onButtonSouthClicked();
    void onButtonWestClicked();
    void onButtonEastClicked();
    void onButtonMapClicked();
    void onButtonTakeClicked();
    void onButtonCraftClicked(); // New slot for the craft button
    void onButtonQuitClicked();
    void updateRoomDescription();
    void updateBackground();
    void itemNotify();

private:
    Ui::MainWindow *ui;
    ZorkUL zorkUL;

    void setUI();
};

#endif // MAINWINDOW_H
