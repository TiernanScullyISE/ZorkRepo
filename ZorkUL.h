#ifndef ZORKUL_H_
#define ZORKUL_H_

#include <string>
#include <vector>
#include <QObject>
#include "Room.h"
#include "Item.h"

class MainWindow;

class ZorkUL : public QObject {
    Q_OBJECT

private:
    Room *currentRoom;
    Item *currentItem;
    std::vector<Room*> rooms;
    std::vector<Item*> items;
    MainWindow *mainWindow;

public:
    ZorkUL(MainWindow *mw);
    ~ZorkUL();
    void createRooms();
    Room* getCurrentRoom() const;
    void setCurrentRoom(Room* room);
    Item* getCurrentItem() const;
    void setCurrentItem(Item* item);

    void printWelcome();
    void printHelp();
    void goRoom(const std::string& direction);
    void displayMap();
    void takeItem();
    void useItem();

signals:
    void consoleOutput(QString text);
};

#endif /*ZORKUL_H_*/
