#ifndef ITEM_H_
#define ITEM_H_

#include "GameObject.h"
#include <string>

class Item : public GameObject { // Inheritance - Item class inherits from GameObject
protected:
    std::string description; // Protected member - accessible in derived classes

public:
    Item(std::string description);
    std::string getDescription() const override; // Virtual function override - provides specific implementation
    virtual std::string getShortDescription();
};

#endif /* ITEM_H_ */
