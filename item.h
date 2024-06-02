#ifndef ITEM_H_
#define ITEM_H_

#include <string>
#include <iostream>

using namespace std;

class Item {
private:
    string description;

public:
    Item(string description);
    string getShortDescription();
    string getLongDescription();
};

#endif /* ITEM_H_ */
