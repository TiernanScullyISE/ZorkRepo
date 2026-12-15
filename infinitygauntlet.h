#ifndef INFINITYGAUNTLET_H_
#define INFINITYGAUNTLET_H_

#include "Item.h"
#include <string>
#include <iostream>

class InfinityGauntlet : public Item {
public:
    InfinityGauntlet();
    std::string getDescription() const override;
    void printItemDetails(const Item& item);
};

#endif /* INFINITYGAUNTLET_H_ */
