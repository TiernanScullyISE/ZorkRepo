#ifndef ITEM_H_
#define ITEM_H_

#include <string>
#include <iostream>

using namespace std;

class Item {
private:
    string description;
    int weightGrams;
    float value;

public:
    Item(string description, int weightGrams, float value);
    Item(string description);
    void setWeight(int weightGrams);
    void setValue(float value);
    string getShortDescription();
    string getLongDescription();
};

#endif /* ITEM_H_ */
