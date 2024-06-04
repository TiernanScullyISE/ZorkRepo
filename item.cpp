#include "Item.h"
#include <iostream>

Item::Item(std::string description) : description(description), isItemName(true) {
    itemData.itemName = new std::string(description);
}

Item::~Item() {
    if (isItemName) {
        delete itemData.itemName;
    }
}

std::string Item::getDescription() const {
    return description;
}

std::string Item::getShortDescription() const {
    return description;
}

std::string Item::interact() const {
    // Example interaction
    return "You interact with the item: " + description;
}

void Item::setItemName(const std::string& name) {
    if (!isItemName) {
        isItemName = true;
    } else {
        delete itemData.itemName;
    }
    itemData.itemName = new std::string(name);
}

void Item::setItemID(int id) {
    if (isItemName) {
        delete itemData.itemName;
        isItemName = false;
    }
    itemData.itemID = id;
}

std::string Item::getItemName() const {
    if (isItemName) {
        return *itemData.itemName;
    }
    return "";
}

int Item::getItemID() const {
    if (!isItemName) {
        return itemData.itemID;
    }
    return -1; // Indicates no ID is set
}
