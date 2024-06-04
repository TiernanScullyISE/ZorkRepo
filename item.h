#ifndef ITEM_H_
#define ITEM_H_

#include "GameObject.h"
#include "Interactable.h"
#include "AbstractItem.h"
#include <string>
#include <iostream>

class Item : public GameObject, public Interactable, public AbstractItem {
protected:
    std::string description;

    union ItemData {
        std::string* itemName;
        int itemID;
    } itemData;
    bool isItemName;

    struct ItemFlags {
        unsigned int inInventory : 1;
        unsigned int reserved : 7; // Reserved bits to make the total 8 bits (1 byte)
    } flags;

public:
    Item(std::string description);
    Item(const Item& other, bool deepCopy = true); // Copy constructor with deep copy by default
    ~Item();
    Item& operator=(const Item& other);

    std::string getDescription() const override;
    std::string getShortDescription() const;
    std::string interact() const override;

    void setItemName(const std::string& name);
    void setItemID(int id);
    std::string getItemName() const;
    int getItemID() const;

    void setInInventory(bool inInventory);
    bool isInInventory() const;

    bool operator==(const Item& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Item& item);

    std::string getFullDescription() const override;
};

#endif /* ITEM_H_ */
