#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <iostream>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , zorkUL(this) // Pass `this` to ZorkUL constructor
{
    ui->setupUi(this);
    setUI();
    connect(this, &MainWindow::currentRoomChanged, this, &MainWindow::updateRoomDescription);
    connect(this, &MainWindow::currentRoomChanged, this, &MainWindow::updateBackground);
    connect(this, &MainWindow::currentRoomChanged, this, &MainWindow::itemNotify);
    connect(this, &MainWindow::currentRoomChanged, this, &MainWindow::takeItem);

    updateRoomDescription();
    updateBackground();
    itemNotify();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::appendToConsole(const QString &text)
{
    QMetaObject::invokeMethod(ui->textEdit, "append", Qt::QueuedConnection, Q_ARG(QString, text));
}

void MainWindow::setConsoleText(QString text)
{
    appendToConsole(text);
}

void MainWindow::onButtonNorthClicked() {
    zorkUL.goRoom("north");
    emit currentRoomChanged();
}

void MainWindow::onButtonSouthClicked() {
    zorkUL.goRoom("south");
    emit currentRoomChanged();
}

void MainWindow::onButtonWestClicked() {
    zorkUL.goRoom("west");
    emit currentRoomChanged();
}

void MainWindow::onButtonEastClicked() {
    zorkUL.goRoom("east");
    emit currentRoomChanged();
}

void MainWindow::onButtonMapClicked() {
    zorkUL.displayMap();
}

void MainWindow::onButtonTakeClicked() {
    zorkUL.takeItem();
}

void MainWindow::onButtonUseClicked() {
    zorkUL.useItem();
}

void MainWindow::onButtonInfoClicked() {
    zorkUL.printHelp();
}

void MainWindow::onButtonQuitClicked() {
    QApplication::quit();
}

void MainWindow::updateRoomDescription() {
    QString description = QString::fromStdString(zorkUL.getCurrentRoom()->longDescription());
    ui->textEdit->setText(description);
}

void MainWindow::updateBackground() {
    // Placeholder for setting background if needed
}

void MainWindow::itemNotify() {
    if (zorkUL.getCurrentRoom()->getHasItem()) {
        ui->take->show();
    } else {
        ui->take->hide();
    }
}

void MainWindow::takeItem() {
    // Placeholder for take item logic if needed
}

void MainWindow::setUI() {
    connect(ui->map, &QPushButton::clicked, this, &MainWindow::onButtonMapClicked);
    connect(ui->north, &QPushButton::clicked, this, &MainWindow::onButtonNorthClicked);
    connect(ui->south, &QPushButton::clicked, this, &MainWindow::onButtonSouthClicked);
    connect(ui->west, &QPushButton::clicked, this, &MainWindow::onButtonWestClicked);
    connect(ui->east, &QPushButton::clicked, this, &MainWindow::onButtonEastClicked);
    connect(ui->take, &QPushButton::clicked, this, &MainWindow::onButtonTakeClicked);
    connect(ui->use, &QPushButton::clicked, this, &MainWindow::onButtonUseClicked);
    connect(ui->info, &QPushButton::clicked, this, &MainWindow::onButtonInfoClicked);
    connect(ui->quit, &QPushButton::clicked, this, &MainWindow::onButtonQuitClicked);

    QString arrowStyleSheet = "QPushButton { background-color: black; color: white; font-family: Bell MT; font-size: 10pt; font-weight: bold; }";
    ui->north->setStyleSheet(arrowStyleSheet);
    ui->south->setStyleSheet(arrowStyleSheet);
    ui->west->setStyleSheet(arrowStyleSheet);
    ui->east->setStyleSheet(arrowStyleSheet);
    ui->map->setStyleSheet(arrowStyleSheet);
    ui->take->setStyleSheet(arrowStyleSheet);
    ui->use->setStyleSheet(arrowStyleSheet);
    ui->info->setStyleSheet(arrowStyleSheet);
    ui->quit->setStyleSheet(arrowStyleSheet);

    ui->take->hide();

    updateRoomDescription();
    updateBackground();
    itemNotify();
}
