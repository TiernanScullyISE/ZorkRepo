#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QTextEdit>
#include <iostream>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , zorkUL(this) // Pass `this` to ZorkUL constructor
{
    ui->setupUi(this);
    std::cout << "MainWindow constructed" << std::endl; // Debug print

    connect(&zorkUL, &ZorkUL::consoleOutput, this, &MainWindow::setConsoleText);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::appendToConsole(const QString &text)
{
    std::cout << "Inside appendToConsole" << std::endl; // Debug print
    QMetaObject::invokeMethod(ui->textEdit, "append", Qt::QueuedConnection, Q_ARG(QString, text));
    std::cout << "Appended to textEdit" << std::endl; // Debug print
}

void MainWindow::setConsoleText(QString text) // Implement the slot
{
    appendToConsole(text);
}

void MainWindow::on_lineEdit_returnPressed()
{
    std::cout << "Return pressed, input: " << ui->lineEdit->text().toStdString() << std::endl; // Debug print
    bool finished = zorkUL.update(ui->lineEdit->text().toStdString());

    if (finished)
        QCoreApplication::quit();

    ui->lineEdit->clear();
}
