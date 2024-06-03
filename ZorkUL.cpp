#include "ZorkUL.h"
#include "mainwindow.h"
#include <iostream>

ZorkUL::ZorkUL(MainWindow *mw) : mainWindow(mw), currentRoom(nullptr) {
    std::cout << "ZorkUL constructed" << std::endl;
    createRooms();
    printWelcome();
}

ZorkUL::~ZorkUL() {
    for (auto room : rooms) {
        delete room;
    }
    for (auto item : items) {
        delete item;
    }
}

void ZorkUL::createRooms() {
    std::cout << "Creating rooms..." << std::endl;

    Room *ireland, *brazil, *christ, *china, *wall, *italy, *colosseum, *india, *taj, *egypt, *pyramid;
    Item *boat, *boots, *grail, *compass, *khan, *car, *helmet, *water, *pungi, *camel, *rosetta;

    boat = new Item("Boat");
    boots = new Item("Hiking Boots");
    grail = new Item("Holy Grail");
    compass = new Item("Compass");
    khan = new Item("Genghis Khan's Ashes");
    car = new Item("Car");
    helmet = new Item("Gladiator Helmet");
    water = new Item("Bottle of Water");
    pungi = new Item("Pungi");
    camel = new Item("Camel");
    rosetta = new Item("Rosetta Stone");

    ireland = new Room("Ireland");
    brazil = new Room("Brazil");
    christ = new Room("Christ the Redeemer");
    china = new Room("China");
    wall = new Room("Great Wall of China");
    italy = new Room("Italy");
    colosseum = new Room("Colosseum");
    india = new Room("India");
    taj = new Room("Taj Mahal");
    egypt = new Room("Egypt");
    pyramid = new Room("Pyramid of Giza");

    ireland->setExits(nullptr, nullptr, italy, brazil);
    brazil->setExits(nullptr, ireland, christ, nullptr);
    italy->setExits(ireland, colosseum, egypt, nullptr);
    india->setExits(nullptr, china, taj, egypt);
    egypt->setExits(italy, india, pyramid, nullptr);
    china->setExits(wall, nullptr, nullptr, india);
    christ->setExits(brazil, nullptr, nullptr, nullptr);
    wall->setExits(nullptr, nullptr, china, nullptr);
    colosseum->setExits(nullptr, nullptr, nullptr, italy);
    pyramid->setExits(egypt, nullptr, nullptr, nullptr);
    taj->setExits(india, nullptr, nullptr, nullptr);

    currentRoom = ireland;
    rooms = {ireland, brazil, christ, china, wall, italy, colosseum, india, taj, egypt, pyramid};
    items = {boat, boots, grail, compass, khan, car, helmet, water, pungi, camel, rosetta};

    ireland->addItem(boat);
    brazil->addItem(boots);
    christ->addItem(grail);
    china->addItem(compass);
    wall->addItem(khan);
    italy->addItem(car);
    colosseum->addItem(helmet);
    india->addItem(water);
    taj->addItem(pungi);
    egypt->addItem(camel);
    pyramid->addItem(rosetta);

    std::cout << "Rooms created" << std::endl;
}

Room* ZorkUL::getCurrentRoom() const {
    return currentRoom;
}

void ZorkUL::setCurrentRoom(Room* room) {
    currentRoom = room;
    emit currentRoomChanged();
}

Item* ZorkUL::getCurrentItem() const {
    return currentItem;
}

void ZorkUL::setCurrentItem(Item* item) {
    currentItem = item;
}

void ZorkUL::printWelcome() {
    std::cout << "printWelcome called" << std::endl;
    emit consoleOutput("Welcome to ZorkUL!");
    emit consoleOutput("Type 'info' for help.");
    emit consoleOutput(QString::fromStdString(currentRoom->longDescription()));
}

void ZorkUL::printHelp() {
    emit consoleOutput("Valid commands are: go north, go south, go east, go west, map, take, info, quit.");
}

void ZorkUL::goRoom(const std::string& direction) {
    Room* nextRoom = currentRoom->nextRoom(direction);
    if (nextRoom == nullptr) {
        emit consoleOutput("You can't go that way.");
    } else {
        // Check item requirements for specific rooms
        if ((nextRoom->shortDescription() == "Christ the Redeemer" && !hasItem("Hiking Boots")) ||
            (nextRoom->shortDescription() == "Colosseum" && !hasItem("Car")) ||
            (nextRoom->shortDescription() == "Pyramid of Giza" && !hasItem("Camel")) ||
            (nextRoom->shortDescription() == "Great Wall of China" && !hasItem("Compass")) ||
            (nextRoom->shortDescription() == "Taj Mahal" && !hasItem("Bottle of Water"))) {
            emit consoleOutput("You need a specific item to enter this room.");
        } else {
            setCurrentRoom(nextRoom);
        }
    }
}

void ZorkUL::displayMap() {
    QString map =
        "room = World Map\n"
        "      [Brazil] <--------> [Ireland]\n"
        "         |                                  |\n"
        "[Christ the Redeemer]     [Italy] <--------> [Colosseum]                [Great Wall of China]\n"
        "                                            |                                                                           |\n"
        "      [Egypt]     <-------->  [India]  <----------------------------------->      [China]\n"
        "        |                                   |\n"
        "    [Pyramids]                 [Taj Mahal]\n"
        "exits =  north  east  south  west";
    emit consoleOutput(map);
}

void ZorkUL::takeItem() {
    if (currentRoom->getHasItem()) {
        Item* item = currentRoom->getItem();
        currentRoom->setHasItem(false);
        QString message = "You have taken the " + QString::fromStdString(item->getShortDescription()) + ".";
        emit consoleOutput(message);
        addItemToInventory(item);
        setCurrentItem(item);
        emit currentRoomChanged(); // Emit signal to update the UI
    } else {
        emit consoleOutput("There is nothing to take.");
    }
}

void ZorkUL::craftItem() {
    // Check if the player has collected all the items
    std::vector<std::string> requiredItems = {"Boat", "Hiking Boots", "Holy Grail", "Compass", "Genghis Khan's Ashes", "Car", "Gladiator Helmet", "Bottle of Water", "Pungi", "Camel", "Rosetta Stone"};
    for (const std::string& itemName : requiredItems) {
        if (!hasItem(itemName)) {
            emit consoleOutput("You need to find all the items to craft the Infinity Gauntlet.");
            return;
        }
    }
    emit consoleOutput("Congratulations! You have crafted the Infinity Gauntlet and won the game!");
}

bool ZorkUL::hasItem(const std::string& itemName) {
    for (Item* item : inventory) {
        if (item->getShortDescription() == itemName) {
            return true;
        }
    }
    return false;
}

void ZorkUL::addItemToInventory(Item* item) {
    inventory.push_back(item);
}
