#include "patterns/commands/LsCommand.h"
#include "listing/SortByNameStrategy.h"

LsCommand::LsCommand(FileSystem& fs, std::unique_ptr<ListStrategy> strat) 
    : fs(fs), strategy(std::move(strat)) {
    if (!strategy) {
        strategy = std::make_unique<SortByNameStrategy>();
    }
}

LsCommand::~LsCommand() {}

void LsCommand::execute() {
    if (fs.getCurrentDirectory()) {
        strategy->list(fs.getCurrentDirectory()->getItems());
    }
}

void LsCommand::undo() {
    // ls cannot be undone
}

bool LsCommand::shouldSaveToHistory() const {
    return false;
}
