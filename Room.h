#ifndef ROOM_H_
#define ROOM_H_

#include <string>
#include <vector>
#include <map>
#include "Item.h"

using namespace std;

class Room {
private:
    string description;
    map<string, Room*> exits;
    vector<Item> itemsInRoom;

public:
    Room(string description);
    void setExits(Room *north, Room *east, Room *south, Room *west);
    string shortDescription();
    string longDescription();
    string displayItem();
    string exitString();
    Room* nextRoom(string direction);
    void addItem(Item *inItem);
    bool getHasItem();
    Item* getItem();
    void setHasItem(bool hasItem);
};

#endif /* ROOM_H_ */
