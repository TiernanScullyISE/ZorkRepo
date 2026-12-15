#ifndef INVENTORY_H_
#define INVENTORY_H_

#include <vector>
#include <string>

template <typename T>
class Inventory {
private:
    std::vector<T*> items; // manages inventory items

public:
    void addItem(T* item);
    bool hasItem(const std::string& itemName) const;
    ~Inventory();
};

#include "Inventory.tpp"

#endif /* INVENTORY_H_ */
