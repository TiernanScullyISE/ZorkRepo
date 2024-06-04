#ifndef ITEM_H_
#define ITEM_H_

#include "GameObject.h"
#include "Interactable.h"
#include <string>

class Item : public GameObject, public Interactable { // Multiple inheritance - inherits from GameObject and Interactable
protected:
    std::string description; // protected - allows derived classes to access

    // Union to store either an item name or an item ID
    union ItemData {
        std::string* itemName;
        int itemID;
    } itemData;
    bool isItemName;

public:
    Item(std::string description);
    ~Item(); // Destructor to handle union's string cleanup
    std::string getDescription() const override; // Virtual function override - provides specific implementation
    std::string getShortDescription() const;
    std::string interact() const override; // Implements Interactable's pure virtual function

    // Methods for union
    void setItemName(const std::string& name);
    void setItemID(int id);
    std::string getItemName() const;
    int getItemID() const;
};

#endif /* ITEM_H_ */
