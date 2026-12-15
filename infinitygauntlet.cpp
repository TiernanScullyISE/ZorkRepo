#include "InfinityGauntlet.h"

InfinityGauntlet::InfinityGauntlet() : Item("Infinity Gauntlet") {
    // Constructor implementation
}

std::string InfinityGauntlet::getDescription() const {
    return "This is the powerful Infinity Gauntlet.";
}

void InfinityGauntlet::printItemDetails(const Item& item) {
    std::cout << "Item Description: " << item.description << std::endl;
    std::cout << "Item is in Inventory: " << IS_IN_INVENTORY(item) << std::endl;
}
