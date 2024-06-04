#include "InfinityGauntlet.h"

InfinityGauntlet::InfinityGauntlet() : Item("Infinity Gauntlet") {} // initializer list - initialises variables before the body of the constructor executes, improving performance

std::string InfinityGauntlet::getShortDescription() {
    return "Infinity Gauntlet";
}
