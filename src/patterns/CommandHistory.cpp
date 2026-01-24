#include "patterns/CommandHistory.h"

void CommandHistory::push(std::unique_ptr<Command> cmd) {
    history.push_back(std::move(cmd));
}

std::unique_ptr<Command> CommandHistory::pop() {
    if (history.empty()) return nullptr;
    auto cmd = std::move(history.back());
    history.pop_back();
    return cmd;
}

bool CommandHistory::isEmpty() const {
    return history.empty();
}
