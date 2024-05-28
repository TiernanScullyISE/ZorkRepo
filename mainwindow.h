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
    void appendToConsole(const QString &text);

public slots:
    void setConsoleText(QString text);
    void onButtonNorthClicked();
    void onButtonSouthClicked();
    void onButtonWestClicked();
    void onButtonEastClicked();
    void onButtonMapClicked();
    void onButtonTakeClicked();
    void onButtonUseClicked();
    void onButtonInfoClicked();
    void onButtonQuitClicked();

signals:
    void currentRoomChanged();

private:
    Ui::MainWindow *ui;
    ZorkUL zorkUL; // Create ZorkUL instance

    void setUI();
    void updateRoomDescription();
    void updateBackground();
    void itemNotify();
    void takeItem();
};

#endif // MAINWINDOW_H
