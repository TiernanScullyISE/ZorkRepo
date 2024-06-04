#ifndef ITEM_H_
#define ITEM_H_

#include "GameObject.h"
#include "Interactable.h"
#include <string>

class Item : public GameObject, public Interactable { // Multiple inheritance - inherits from GameObject and Interactable
protected:
    std::string description; // protected - allows derived classes to access

public:
    Item(std::string description);
    std::string getDescription() const override; // Virtual function override - provides specific implementation
    std::string getShortDescription() const;
    std::string interact() const override; // Implements Interactable's pure virtual function
};

#endif /* ITEM_H_ */
