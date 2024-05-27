#include "ZorkUL.h"
#include "mainwindow.h"
#include <iostream>
#include <QApplication>

ZorkUL::ZorkUL(MainWindow *mw) : mainWindow(mw), currentRoom(nullptr) { // Initialize currentRoom to nullptr
    std::cout << "ZorkUL constructed" << std::endl; // Debug print
    createRooms();
    printWelcome();
}

void ZorkUL::createRooms() {
    std::cout << "Creating rooms..." << std::endl;
    // Room *a, *b, *c, *d, *e, *f, *g, *h, *i;
    Room *ireland, *brazil, *christ, *china, *wall, *italy, *colosseum, *india, *taj, *egypt, *pyramid;

    ireland = new Room("Ireland");
    ireland -> addItem(new Item("Boat",1000000,1)); // to travel around the world and find the wonders of the world

    brazil = new Room("Brazil");
    brazil -> addItem(new Item("Hiking Boots",50,1)); // to hike the mountain christ the redeemer is on

    christ = new Room("Christ the Redeemer");
    christ -> addItem(new Item("Holy Grail",20,1));

    china = new Room("China");
    china -> addItem(new Item("Compass")); // to find genghis khans tomb

    wall = new Room("Great Wall of China");
    wall -> addItem(new Item("Genghis Khan's Ashes",5,1)); // built wall to protect from mongolians

    italy = new Room("Italy");
    italy -> addItem(new Item("Car",5000,1)); // all roads lead to rome (Colosseum)

    colosseum = new Room("Colosseum");
    colosseum -> addItem(new Item("Gladiator Helmet",200,1));

    india = new Room("India");
    india -> addItem(new Item("Bottle of Water",20,1)); // so you don't get food poisoning from drinking ganjees water

    taj = new Room("Taj Mahal");
    taj -> addItem(new Item("Pungi",10,1)); // instrument used to charm snakes

    egypt = new Room("Egypt");
    egypt -> addItem(new Item("Camal",1000,1));

    pyramid = new Room("Pyramid of Giza");
    pyramid -> addItem(new Item("Rosetta Stone")); // used to translate hyrogliphics





    // a = new Room("a");
    // a->addItem(new Item("x", 1, 11));
    // a->addItem(new Item("y", 2, 22));
    // b = new Room("b");
    // b->addItem(new Item("xx", 3, 33));
    // b->addItem(new Item("yy", 4, 44));
    // c = new Room("c");
    // d = new Room("d");
    // e = new Room("e");
    // f = new Room("f");
    // g = new Room("g");
    // h = new Room("h");
    // i = new Room("i");

    ireland -> setExits(nullptr,nullptr,italy,brazil);
    brazil -> setExits(nullptr,ireland,christ,nullptr);
    italy -> setExits(ireland,colosseum,egypt,nullptr);
    india -> setExits(nullptr,china,nullptr,egypt);
    egypt -> setExits(italy,india,pyramid,nullptr);
    china -> setExits(wall,nullptr,nullptr,india);

    christ -> setExits(brazil,nullptr,nullptr,nullptr);
    wall -> setExits(nullptr,nullptr,china,nullptr);
    colosseum -> setExits(nullptr,nullptr,nullptr,italy);
    pyramid -> setExits(egypt,nullptr,nullptr,nullptr);
    taj -> setExits(india,nullptr,nullptr,nullptr);


    // a->setExits(nullptr, ireland, nullptr, nullptr);
    // b->setExits(nullptr, nullptr, nullptr, a);
    // c->setExits(nullptr, a, nullptr, nullptr);
    // d->setExits(a, e, nullptr, i);
    // e->setExits(nullptr, nullptr, nullptr, d);
    // f->setExits(nullptr, g, a, h);
    // g->setExits(nullptr, nullptr, nullptr, f);
    // h->setExits(nullptr, f, nullptr, nullptr);
    // i->setExits(nullptr, d, nullptr, nullptr);

    currentRoom = ireland;
    std::cout << "Rooms created" << std::endl; // Debug print
}

void ZorkUL::printWelcome() {
    std::cout << "printWelcome called" << std::endl; // Debug print
    emit consoleOutput("start");
    emit consoleOutput("info for help");
    emit consoleOutput(QString::fromStdString(currentRoom->longDescription()));
}

bool ZorkUL::update(std::string buffer) {
    std::cout << "update called with buffer: " << buffer << std::endl; // Debug print
    if (buffer.empty()) return false;

    Command* command = parser.getCommand(buffer);
    if (!command) return false;

    bool finished = processCommand(*command);
    delete command;
    return finished;
}

bool ZorkUL::processCommand(Command command) {
    std::cout << "processCommand called with command: " << command.getCommandWord() << std::endl; // Debug print
    if (command.isUnknown()) {
        emit consoleOutput("invalid input");
        return false;
    }

    std::string commandWord = command.getCommandWord();
    if (commandWord.compare("info") == 0)
        printHelp();
    else if (commandWord.compare("map") == 0) {
        emit consoleOutput("      [Brazil] <--------> [Ireland]");
        emit consoleOutput("         |                                  |");
        emit consoleOutput("[Christ the Redeemer]     [Italy] <--------> [Colosseum]                [Great Wall of China]");
        emit consoleOutput("                                            |                                                                           |");
        emit consoleOutput("      [Egypt]     <-------->  [India]  <----------------------------------->      [China]");
        emit consoleOutput("        |                                   |");
        emit consoleOutput("    [Pyramids]                 [Taj Mahal]");
    } else if (commandWord.compare("go") == 0)
        goRoom(command);
    else if (commandWord.compare("take") == 0) {
        if (!command.hasSecondWord()) {
            emit consoleOutput("incomplete input");
        } else {
            emit consoleOutput("you're trying to take " + QString::fromStdString(command.getSecondWord()));
            int location = currentRoom->isItemInRoom(command.getSecondWord());
            if (location < 0) {
                emit consoleOutput("item is not in room");
            } else {
                emit consoleOutput("item is in room");
                emit consoleOutput("index number " + QString::number(location));
                emit consoleOutput(QString::fromStdString(currentRoom->longDescription()));
            }
        }
    } else if (commandWord.compare("put") == 0) {
        // Handle "put" command
    } else if (commandWord.compare("quit") == 0) {
        if (command.hasSecondWord()) {
            emit consoleOutput("overdefined input");
        } else {
            return true;
        }
    } else if (commandWord.compare("use") == 0) {
        // TODO
    }
    return false;
}

void ZorkUL::printHelp() {
    emit consoleOutput("valid inputs are:");
    parser.showCommands();
}

void ZorkUL::goRoom(Command command) {
    if (!command.hasSecondWord()) {
        emit consoleOutput("incomplete input");
        return;
    }

    std::string direction = command.getSecondWord();
    Room* nextRoom = currentRoom->nextRoom(direction);

    if (nextRoom == nullptr) {
        emit consoleOutput("underdefined input");
    } else {
        currentRoom = nextRoom;
        emit consoleOutput(QString::fromStdString(currentRoom->longDescription()));
    }
}
