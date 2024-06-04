#ifndef ITEM_H_
#define ITEM_H_

#include "GameObject.h"
#include "Interactable.h"
#include "AbstractItem.h"
#include <string>
#include <iostream>

class InfinityGauntlet; // Forward declaration

class Item : public GameObject, public Interactable, public AbstractItem {
protected:
    std::string description;

    union ItemData {
        std::string* itemName;
        int itemID;
    } itemData;
    bool isItemName;
    bool inInventory;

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

    bool operator==(const Item& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Item& item);

    std::string getFullDescription() const override;

    friend class InfinityGauntlet; // Declare InfinityGauntlet as a friend class
};

#define IS_IN_INVENTORY(item) ((item).inInventory ? "Yes" : "No")

#endif /* ITEM_H_ */
