#ifndef ITEM_H_
#define ITEM_H_

#include <string>

class Item {
private:
    std::string description;

public:
    Item(std::string description);
    std::string getShortDescription();
};

#endif /* ITEM_H_ */
