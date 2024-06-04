// InvalidDirectionException.h
#ifndef INVALIDDIRECTIONEXCEPTION_H
#define INVALIDDIRECTIONEXCEPTION_H

#include <exception>
#include <string>

class InvalidDirectionException : public std::exception {
private:
    std::string message;
public:
    InvalidDirectionException(const std::string& direction)
        : message("Invalid direction: " + direction) {}

    virtual const char* what() const noexcept override {
        return message.c_str();
    }
};

#endif // INVALIDDIRECTIONEXCEPTION_H
