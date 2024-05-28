#include "Room.h"

Room::Room(string description) {
    this->description = description;
}

void Room::setExits(Room *north, Room *east, Room *south, Room *west) {
    if (north != nullptr)
        exits["north"] = north;
    if (east != nullptr)
        exits["east"] = east;
    if (south != nullptr)
        exits["south"] = south;
    if (west != nullptr)
        exits["west"] = west;
}

string Room::shortDescription() {
    return description;
}

string Room::longDescription() {
    return "room = " + description + ".\n" + displayItem() + exitString();
}

string Room::exitString() {
    string returnString = "\nexits =";
    for (map<string, Room*>::iterator i = exits.begin(); i != exits.end(); i++)
        returnString += "  " + i->first;
    return returnString;
}

Room* Room::nextRoom(string direction) {
    map<string, Room*>::iterator next = exits.find(direction);
    if (next == exits.end())
        return nullptr;
    return next->second;
}

void Room::addItem(Item *inItem) {
    itemsInRoom.push_back(*inItem);
}

string Room::displayItem() {
    string tempString = "items in room = ";
    int sizeItems = itemsInRoom.size();
    if (sizeItems < 1) {
        tempString = "no items in room";
    } else {
        for (int i = 0; i < sizeItems; i++) {
            tempString += itemsInRoom[i].getShortDescription() + "  ";
        }
    }
    return tempString;
}

int Room::numberOfItems() {
    return itemsInRoom.size();
}

int Room::isItemInRoom(string inString) {
    int sizeItems = itemsInRoom.size();
    if (sizeItems < 1) {
        return -1;
    } else {
        for (int i = 0; i < sizeItems; i++) {
            if (inString.compare(itemsInRoom[i].getShortDescription()) == 0) {
                return i;
            }
        }
    }
    return -1;
}

bool Room::getHasItem() {
    return !itemsInRoom.empty();
}

Item* Room::getItem() {
    if (itemsInRoom.empty()) {
        return nullptr;
    } else {
        return &itemsInRoom[0]; // Assuming the first item is the one to be taken
    }
}

void Room::setHasItem(bool hasItem) {
    if (!hasItem && !itemsInRoom.empty()) {
        itemsInRoom.erase(itemsInRoom.begin());
    }
}
