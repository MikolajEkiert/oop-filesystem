#pragma once
#include <vector>
#include <memory>
#include "patterns/Command.h"

class CommandHistory {
    std::vector<std::unique_ptr<Command>> history;

public:
    void push(std::unique_ptr<Command> cmd);
    std::unique_ptr<Command> pop();
    bool isEmpty() const;
};
