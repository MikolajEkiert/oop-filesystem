#include "patterns/CommandHistory.h"

void CommandHistory::push(Command* cmd) {
    history.push_back(cmd);
}

Command* CommandHistory::pop() {
    if (history.empty()) return nullptr;
    Command* cmd = history.back();
    history.pop_back();
    return cmd;
}

bool CommandHistory::isEmpty() const {
    return history.empty();
}
