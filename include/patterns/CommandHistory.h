#pragma once
#include <vector> // using vector as stack
#include "patterns/Command.h"

class CommandHistory {
    std::vector<Command*> history;

public:
    void push(Command* cmd);
    Command* pop();
    bool isEmpty() const;
};
