#ifndef ZORKUL_H_
#define ZORKUL_H_

#include <QObject>
#include <vector>
#include <string>
#include "Room.h"
#include "Item.h"
#include "InfinityGauntlet.h"
#include "Inventory.h" // Include the Inventory template

class MainWindow;

class ZorkUL : public QObject {
    Q_OBJECT

private:
    MainWindow *mainWindow;
    Room *currentRoom;
    Item *currentItem;
    std::vector<Room*> rooms;
    Inventory<Item> inventory; // Template class - manages inventory items

public:
    ZorkUL(MainWindow *mw);
    ~ZorkUL();
    Room* getCurrentRoom() const;
    void setCurrentRoom(Room* room);
    Item* getCurrentItem() const;
    void setCurrentItem(Item* item);
    void createRooms();
    void printWelcome();
    void printHelp();
    void goRoom(const std::string& direction);
    void displayMap();
    void takeItem();
    void craftItem();
    bool hasItem(const std::string& itemName);
    void addItemToInventory(Item* item);

signals:
    void consoleOutput(const QString &text);
    void currentRoomChanged();
};

#endif /* ZORKUL_H_ */
