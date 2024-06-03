#ifndef ZORKUL_H_
#define ZORKUL_H_

#include <QObject>
#include <vector>
#include <string>
#include "Room.h"
#include "Item.h"

class MainWindow;

class ZorkUL : public QObject {
    Q_OBJECT

private:
    MainWindow *mainWindow;
    Room *currentRoom;
    Item *currentItem;
    std::vector<Room*> rooms;
    std::vector<Item*> items;
    std::vector<Item*> inventory;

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
    void craftItem(); // New crafting function
    bool hasItem(const std::string& itemName);
    void addItemToInventory(Item* item);

signals:
    void consoleOutput(const QString &text);
    void currentRoomChanged();
};

#endif /* ZORKUL_H_ */
