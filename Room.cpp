// Room.cpp
#include "Room.h"
#include "InvalidDirectionException.h"

Room::Room(std::string description) : description(description), hasItem(false) {}

void Room::setExits(Room* north, Room* east, Room* south, Room* west) {
    if (north != nullptr) {
        exits["north"] = north;
    }
    if (east != nullptr) {
        exits["east"] = east;
    }
    if (south != nullptr) {
        exits["south"] = south;
    }
    if (west != nullptr) {
        exits["west"] = west;
    }
}

std::string Room::shortDescription() {
    return description;
}

std::string Room::longDescription() {
    return "room = " + description + ".\n" + displayItem() + exitString();
}

std::string Room::getDescription() const {
    return description;
}

Room* Room::nextRoom(std::string direction) {
    if (exits.find(direction) != exits.end()) {
        return exits[direction];
    } else {
        throw InvalidDirectionException(direction);
    }
}

void Room::addItem(Item* item) {
    items.push_back(item);
    hasItem = true;
}

std::string Room::displayItem() {
    std::string tempString = "items in room = ";
    if (items.empty()) {
        tempString = "no items in room";
    } else {
        for (Item* item : items) {
            tempString += item->getShortDescription() + " ";
        }
    }
    return tempString + "\n";
}

bool Room::getHasItem() const {
    return hasItem;
}

Item* Room::getItem() {
    if (!items.empty()) {
        Item* item = items.back();
        items.pop_back();
        return item;
    }
    return nullptr;
}

void Room::setHasItem(bool hasItem) {
    this->hasItem = hasItem;
}

std::string Room::exitString() const {
    std::string returnString = "exits = ";
    for (const auto& exit : exits) {
        returnString += exit.first + " ";
    }
    return returnString + "\n";
}

std::string Room::interact() const {
    return "You are in " + description;
}
