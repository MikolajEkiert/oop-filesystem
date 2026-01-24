#pragma once
#include "patterns/Command.h"
#include "core/FileSystem.h"
#include "listing/ListStrategy.h"
#include <memory>

class LsCommand : public Command {
    FileSystem& fs;
    std::unique_ptr<ListStrategy> strategy;

public:
    LsCommand(FileSystem& fs, std::unique_ptr<ListStrategy> strat = nullptr);
    ~LsCommand();
    void execute() override;
    void undo() override;
    bool shouldSaveToHistory() const override;
};
