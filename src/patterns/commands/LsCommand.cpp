#include "patterns/commands/LsCommand.h"
#include "listing/SortByNameStrategy.h"

LsCommand::LsCommand(FileSystem* fs, ListStrategy* strat) 
    : fs(fs), strategy(strat) {
    if (!strategy) {
        strategy = new SortByNameStrategy();
    }
}

LsCommand::~LsCommand() {
    delete strategy;
}

void LsCommand::execute() {
    if (fs->getCurrentDirectory()) {
        strategy->list(fs->getCurrentDirectory()->getItems());
    }
}

void LsCommand::undo() {
    // ls cannot be undone
}

bool LsCommand::shouldSaveToHistory() const {
    return false;
}
