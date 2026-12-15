#ifndef ROOM_H_
#define ROOM_H_

#include "GameObject.h"
#include "Interactable.h"
#include "Item.h"
#include <map>
#include <string>
#include <vector>

class Room : public GameObject, public Interactable { // Multiple inheritance - inherits from GameObject and Interactable
private:
    std::string description;
    std::map<std::string, Room*> exits;
    std::vector<Item*> items;
    bool hasItem;

public:
    Room(std::string description);
    void setExits(Room* north, Room* east, Room* south, Room* west);
    std::string shortDescription();
    std::string longDescription();
    std::string getDescription() const override; // Virtual function override - provides specific implementation
    Room* nextRoom(std::string direction);
    void addItem(Item* item);
    std::string displayItem();
    bool getHasItem() const;
    Item* getItem();
    void setHasItem(bool hasItem);
    std::string exitString() const; // Declare exitString function
    std::string interact() const override; // Implements Interactable's pure virtual function
};

#endif /* ROOM_H_ */
