#pragma once
#include "patterns/Command.h"
#include "core/FileSystem.h"
#include "listing/ListStrategy.h"

class LsCommand : public Command {
    FileSystem* fs;
    ListStrategy* strategy;

public:
    LsCommand(FileSystem* fs, ListStrategy* strat = nullptr);
    ~LsCommand();
    void execute() override;
    void undo() override;
    bool shouldSaveToHistory() const override;
};
