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
    Item *boat, *boots, *grail, *compass, *khan, *car, *helmet, *water, *pungi, *camel,*rosetta;

    boat = new Item("Boat to Travel the World");
    boots = new Item("Hiking Boots to Climb a Mountain");
    grail = new Item("Holy Grail"); // what jesus drank out of in the last supper
    compass = new Item("Compass"); //  to find khans tomb
    khan = new Item("Genghis Khans Headstone");
    car = new Item("Car"); // all roads lead to rome
    helmet = new Item("Gladiator Helmet");
    water = new Item("Bottle of Water"); // water from ganges will give food poisoning
    pungi = new Item("Snake Charmers Pungi"); // instrument to charm snake
    camel = new Item("Camal to Traverse the Desert");
    rosetta = new Item("Rosetta Stone to Translate Hieroglyphs");


    ireland = new Room("Ireland");
    // ireland->addItem(boat);

    brazil = new Room("Brazil");
    // brazil->addItem(boots);

    christ = new Room("Christ the Redeemer");
    // christ->addItem(grail);

    china = new Room("China");
    // china->addItem(compass);

    wall = new Room("Great Wall of China");
    // wall->addItem(khan);

    italy = new Room("Italy");
    // italy->addItem(car);

    colosseum = new Room("Colosseum");
    // colosseum->addItem(helmet);

    india = new Room("India");
    // india->addItem(water);

    taj = new Room("Taj Mahal");
    // taj->addItem(pungi);

    egypt = new Room("Egypt");
    // egypt->addItem(camel);

    pyramid = new Room("Pyramid of Giza");
    // pyramid->addItem(rosetta);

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
    items = {boat,boots,grail,compass, khan, car, helmet, water, pungi, camel, rosetta};

    ireland->addItem(items[0]);
    brazil->addItem(items[1]);
    christ->addItem(items[2]);
    china->addItem(items[3]);
    wall->addItem(items[4]);
    italy->addItem(items[5]);
    colosseum->addItem(items[6]);
    india->addItem(items[7]);
    taj->addItem(items[8]);
    egypt->addItem(items[9]);
    pyramid->addItem(items[10]);

    std::cout << "Rooms created" << std::endl;
}

Room* ZorkUL::getCurrentRoom() const {
    return currentRoom;
}

void ZorkUL::setCurrentRoom(Room* room) {
    currentRoom = room;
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
    emit consoleOutput("Valid commands are: go north, go south, go east, go west, map, take, use, info, quit.");
}

void ZorkUL::goRoom(const std::string& direction) {
    Room* nextRoom = currentRoom->nextRoom(direction);
    if (nextRoom == nullptr) {
        emit consoleOutput("You can't go that way.");
    } else {
        currentRoom = nextRoom;
        emit consoleOutput(QString::fromStdString(currentRoom->longDescription()));
    }
}

void ZorkUL::displayMap() {
    emit consoleOutput("      [Brazil] <--------> [Ireland]");
    emit consoleOutput("         |                                  |");
    emit consoleOutput("[Christ the Redeemer]     [Italy] <--------> [Colosseum]                [Great Wall of China]");
    emit consoleOutput("                                            |                                                                           |");
    emit consoleOutput("      [Egypt]     <-------->  [India]  <----------------------------------->      [China]");
    emit consoleOutput("        |                                   |");
    emit consoleOutput("    [Pyramids]                 [Taj Mahal]");
}

void ZorkUL::takeItem() {
    if (currentRoom->getHasItem()) {
        Item* item = currentRoom->getItem();
        currentRoom->setHasItem(false);
        emit consoleOutput("You have taken the " + QString::fromStdString(item->getShortDescription()) + ".");
        setCurrentItem(item);
    } else {
        emit consoleOutput("There is nothing to take.");
    }
}

void ZorkUL::useItem() {
    // Implement item usage logic
}
