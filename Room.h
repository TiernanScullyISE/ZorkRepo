#ifndef ROOM_H_
#define ROOM_H_

#include <map>
#include <string>
#include <vector>
#include "Item.h"

class Room {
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
    Room* nextRoom(std::string direction);
    void addItem(Item* item);
    std::string displayItem();
    bool getHasItem() const;
    Item* getItem();
    void setHasItem(bool hasItem);
    std::string exitString(); // Add this line
};

#endif /* ROOM_H_ */
