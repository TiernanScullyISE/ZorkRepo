#include "Item.h"

Item::Item(std::string description) : description(description), isItemName(false) {
    flags.inInventory = 0;
}

Item::Item(const Item& other, bool deepCopy) : description(other.description), isItemName(other.isItemName), flags(other.flags) {
    if (deepCopy && other.isItemName) {
        itemData.itemName = new std::string(*other.itemData.itemName);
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
        flags = other.flags;

        if (isItemName) {
            delete itemData.itemName;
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
    return description; // Return the full description instead of truncating it
}

std::string Item::interact() const {
    return "You interact with the item: " + description;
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
    if (isItemName) {
        return *itemData.itemName;
    }
    return "";
}

int Item::getItemID() const {
    if (!isItemName) {
        return itemData.itemID;
    }
    return -1; // Or some other default/error value
}

void Item::setInInventory(bool inInventory) {
    flags.inInventory = inInventory ? 1 : 0;
}

bool Item::isInInventory() const {
    return flags.inInventory;
}

bool Item::operator==(const Item& other) const {
    return description == other.description && isItemName == other.isItemName &&
           ((isItemName && *itemData.itemName == *other.itemData.itemName) ||
            (!isItemName && itemData.itemID == other.itemData.itemID)) &&
           flags.inInventory == other.flags.inInventory;
}

std::ostream& operator<<(std::ostream& os, const Item& item) {
    os << "Item description: " << item.description << ", ";
    if (item.isItemName) {
        os << "Item name: " << *item.itemData.itemName;
    } else {
        os << "Item ID: " << item.itemData.itemID;
    }
    os << ", In Inventory: " << item.isInInventory();
    return os;
}

std::string Item::getFullDescription() const {
    return "Item: " + description + " (In Inventory: " + std::to_string(isInInventory()) + ")";
}
