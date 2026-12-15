#include "Inventory.h"

template <typename T>
void Inventory<T>::addItem(T* item) {
    items.push_back(item);
}

template <typename T>
bool Inventory<T>::hasItem(const std::string& itemName) const {
    for (const auto& item : items) {
        if (item->getShortDescription() == itemName) { // Accessing item's description
            return true;
        }
    }
    return false;
}

template <typename T>
Inventory<T>::~Inventory() {
    for (auto item : items) {
        delete item; // Destructor - deallocation of memory to prevent memory leaks
    }
}
