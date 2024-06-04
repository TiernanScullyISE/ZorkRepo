#ifndef ABSTRACTITEM_H_
#define ABSTRACTITEM_H_

#include <string>

class AbstractItem {
public:
    virtual ~AbstractItem() = default; // Virtual destructor for proper cleanup of derived class objects

    // Pure virtual function making this an abstract class
    virtual std::string getFullDescription() const = 0;
};

#endif /* ABSTRACTITEM_H_ */
