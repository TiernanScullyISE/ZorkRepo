#ifndef INTERACTABLE_H_
#define INTERACTABLE_H_

#include <string>

class Interactable {
public:
    virtual ~Interactable() = default; // Virtual destructor - ensures derived class destructors are called
    virtual std::string interact() const = 0; // Pure virtual function - must be implemented by derived classes
};

#endif /* INTERACTABLE_H_ */
