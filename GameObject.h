#ifndef GAMEOBJECT_H_
#define GAMEOBJECT_H_

#include <string>

class GameObject {
public:
    virtual ~GameObject() = default; // Virtual destructor - ensures derived class destructors are called
    virtual std::string getDescription() const = 0; // Pure virtual function - must be implemented by derived classes
};

#endif /* GAMEOBJECT_H_ */
