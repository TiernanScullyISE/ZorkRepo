#include "Item.h"
#include <iostream>

Item::Item(std::string description) : description(description), isItemName(true) {
    itemData.itemName = new std::string(description);
}

Item::Item(const Item& other, bool deepCopy) : description(other.description), isItemName(other.isItemName) {
    if (isItemName) {
        if (deepCopy) {
            itemData.itemName = new std::string(*other.itemData.itemName); // Deep copy
        } else {
            itemData.itemName = other.itemData.itemName; // Shallow copy
        }
    } else {
        itemData.itemID = other.itemData.itemID;
    }
}

Item::~Item() {
    if (isItemName) {
        delete itemData.itemName;
    }
}

Item& Item::operator=(const Item& other) {
    if (this != &other) {
        description = other.description;
        isItemName = other.isItemName;

        if (isItemName) {
            delete itemData.itemName; // Clean up existing itemName if necessary
            itemData.itemName = new std::string(*other.itemData.itemName);
        } else {
            itemData.itemID = other.itemData.itemID;
        }
    }
    return *this;
}

std::string Item::getDescription() const {
    return description;
}

std::string Item::getShortDescription() const {
    return description;
}

std::string Item::interact() const {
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

bool Item::operator==(const Item& other) const {
    if (isItemName && other.isItemName) {
        return *itemData.itemName == *other.itemData.itemName;
    } else if (!isItemName && !other.isItemName) {
        return itemData.itemID == other.itemData.itemID;
    }
    return false;
}

std::ostream& operator<<(std::ostream& os, const Item& item) {
    os << "Item Description: " << item.getDescription() << "\n";
    if (item.isItemName) {
        os << "Item Name: " << *item.itemData.itemName << "\n";
    } else {
        os << "Item ID: " << item.itemData.itemID << "\n";
    }
    return os;
}

std::string Item::getFullDescription() const {
    return "Full Item Description: " + description;
}
