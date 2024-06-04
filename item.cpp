#include "Item.h"

Item::Item(std::string description) : description(description), isItemName(false), inInventory(false) {
    // Constructor implementation
}

Item::Item(const Item& other, bool deepCopy) : description(other.description), isItemName(other.isItemName), inInventory(other.inInventory) {
    if (deepCopy) {
        if (other.isItemName) {
            itemData.itemName = new std::string(*other.itemData.itemName);
        } else {
            itemData.itemID = other.itemData.itemID;
        }
    } else {
        itemData = other.itemData;
    }
}

Item::~Item() {
    if (isItemName) {
        delete itemData.itemName;
    }
}

Item& Item::operator=(const Item& other) {
    if (this == &other) return *this;

    if (isItemName) {
        delete itemData.itemName;
    }

    description = other.description;
    isItemName = other.isItemName;
    inInventory = other.inInventory;

    if (isItemName) {
        itemData.itemName = new std::string(*other.itemData.itemName);
    } else {
        itemData.itemID = other.itemData.itemID;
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
    return "Interacting with " + description;
}

void Item::setItemName(const std::string& name) {
    if (isItemName) {
        delete itemData.itemName;
    }
    itemData.itemName = new std::string(name);
    isItemName = true;
}

void Item::setItemID(int id) {
    if (isItemName) {
        delete itemData.itemName;
    }
    itemData.itemID = id;
    isItemName = false;
}

std::string Item::getItemName() const {
    return isItemName ? *itemData.itemName : "";
}

int Item::getItemID() const {
    return isItemName ? -1 : itemData.itemID;
}

bool Item::operator==(const Item& other) const {
    return description == other.description;
}

std::ostream& operator<<(std::ostream& os, const Item& item) {
    os << "Item: " << item.description << ", In Inventory: " << IS_IN_INVENTORY(item);
    return os;
}

std::string Item::getFullDescription() const {
    return description + " (Full description)";
}
