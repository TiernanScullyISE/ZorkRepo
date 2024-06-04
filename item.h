#ifndef ITEM_H_
#define ITEM_H_

#include "GameObject.h"
#include "Interactable.h"
#include "AbstractItem.h"
#include <string>
#include <iostream>

class Item : public GameObject, public Interactable, public AbstractItem { // Multiple inheritance including AbstractItem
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
    Item(const Item& other); // Copy constructor
    ~Item(); // Destructor to handle union's string cleanup
    Item& operator=(const Item& other); // Assignment operator

    std::string getDescription() const override; // Virtual function override - provides specific implementation
    std::string getShortDescription() const;
    std::string interact() const override; // Implements Interactable's pure virtual function

    // Methods for union
    void setItemName(const std::string& name);
    void setItemID(int id);
    std::string getItemName() const;
    int getItemID() const;

    // Operator overloads
    bool operator==(const Item& other) const; // Equality operator
    friend std::ostream& operator<<(std::ostream& os, const Item& item); // Output stream operator

    // Implementation of pure virtual function from AbstractItem
    std::string getFullDescription() const override;
};

#endif /* ITEM_H_ */
