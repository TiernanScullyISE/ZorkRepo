#include "Item.h"

Item::Item(std::string description) : description(description) {}

std::string Item::getShortDescription() {
    return description;
}
