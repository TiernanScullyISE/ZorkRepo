#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <iostream>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent) // initializer list - initializes variables before the body of the constructor executes, improving performance
    , ui(new Ui::MainWindow)
    , zorkUL(this) // Pass `this` to ZorkUL constructor
{
    ui->setupUi(this); // calls setupUi function to initialize user interface elements
    setUI();
    connect(&zorkUL, &ZorkUL::consoleOutput, this, &MainWindow::appendToConsole);
    connect(&zorkUL, &ZorkUL::currentRoomChanged, this, &MainWindow::updateRoomDescription);
    connect(&zorkUL, &ZorkUL::currentRoomChanged, this, &MainWindow::updateBackground);
    connect(&zorkUL, &ZorkUL::currentRoomChanged, this, &MainWindow::itemNotify);

    updateRoomDescription();
    updateBackground();
    itemNotify();
}

MainWindow::~MainWindow() { // destructor - cleans up resources when object is destroyed
    delete ui;
}

void MainWindow::appendToConsole(const QString &text) {
    QMetaObject::invokeMethod(ui->textEdit, "append", Qt::QueuedConnection, Q_ARG(QString, text));
}

void MainWindow::setConsoleText(QString text) {
    ui->textEdit->setText(text); // Define this function to update the console text directly
}

void MainWindow::onButtonNorthClicked() {
    zorkUL.goRoom("north");
}

void MainWindow::onButtonSouthClicked() {
    zorkUL.goRoom("south");
}

void MainWindow::onButtonWestClicked() {
    zorkUL.goRoom("west");
}

void MainWindow::onButtonEastClicked() {
    zorkUL.goRoom("east");
}

void MainWindow::onButtonMapClicked() {
    zorkUL.displayMap();
}

void MainWindow::onButtonTakeClicked() {
    zorkUL.takeItem();
}

void MainWindow::onButtonCraftClicked() {
    zorkUL.craftItem(); // Call the new crafting function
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

void MainWindow::setUI() {
    connect(ui->map, &QPushButton::clicked, this, &MainWindow::onButtonMapClicked);
    connect(ui->north, &QPushButton::clicked, this, &MainWindow::onButtonNorthClicked);
    connect(ui->south, &QPushButton::clicked, this, &MainWindow::onButtonSouthClicked);
    connect(ui->west, &QPushButton::clicked, this, &MainWindow::onButtonWestClicked);
    connect(ui->east, &QPushButton::clicked, this, &MainWindow::onButtonEastClicked);
    connect(ui->take, &QPushButton::clicked, this, &MainWindow::onButtonTakeClicked);
    connect(ui->craft, &QPushButton::clicked, this, &MainWindow::onButtonCraftClicked); // Connect the craft button
    connect(ui->quit, &QPushButton::clicked, this, &MainWindow::onButtonQuitClicked);

    QString arrowStyleSheet = "QPushButton { background-color: black; color: white; font-family: Bell MT; font-size: 10pt; font-weight: bold; }";
    ui->north->setStyleSheet(arrowStyleSheet);
    ui->south->setStyleSheet(arrowStyleSheet);
    ui->west->setStyleSheet(arrowStyleSheet);
    ui->east->setStyleSheet(arrowStyleSheet);
    ui->map->setStyleSheet(arrowStyleSheet);
    ui->take->setStyleSheet(arrowStyleSheet);
    ui->craft->setStyleSheet(arrowStyleSheet); // Style the craft button
    ui->quit->setStyleSheet(arrowStyleSheet);

    ui->take->hide();

    updateRoomDescription();
    updateBackground();
    itemNotify();
}
