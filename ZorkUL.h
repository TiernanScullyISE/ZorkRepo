#ifndef ZORKUL_H_
#define ZORKUL_H_

#include <QObject>
#include <string>
#include "Room.h"
#include "Command.h"
#include "Parser.h"

class MainWindow; // Forward declaration

class ZorkUL : public QObject {
    Q_OBJECT

private:
    Parser parser;
    Room *currentRoom;
    MainWindow *mainWindow;

public:
    ZorkUL(MainWindow *mw);
    bool update(std::string buffer);
    void printWelcome();
    bool processCommand(Command command);
    void printHelp();
    void goRoom(Command command);
    void createRooms();
    std::string go(std::string direction);

signals:
    void consoleOutput(QString text); // Define a signal
};

#endif /* ZORKUL_H_ */
