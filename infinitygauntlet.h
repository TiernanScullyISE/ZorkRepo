#ifndef INFINITYGAUNTLET_H_
#define INFINITYGAUNTLET_H_

#include "Item.h"

class InfinityGauntlet : public Item {
public:
    InfinityGauntlet();
    std::string getShortDescription() ; // Override to provide specific description
};

#endif /* INFINITYGAUNTLET_H_ */
