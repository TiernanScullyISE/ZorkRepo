#ifndef COMMANDWORDS_H_
#define COMMANDWORDS_H_

#include <string>
#include <vector>
#include <iostream>

using namespace std;

class CommandWords {
private:
    static vector<string> validCommands;

public:
    CommandWords();
    bool isCommand(string aString);
    void showAll();
};

#endif /*COMMANDWORDS_H_*/
