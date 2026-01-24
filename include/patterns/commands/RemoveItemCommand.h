#pragma once
#include "patterns/Command.h"
#include "core/FileSystem.h"
#include <string>

class RemoveItemCommand : public Command {
    FileSystem& fs;
    std::string itemName;
    FileSystemItem* item;
    Directory* parentDir;

public:
    RemoveItemCommand(FileSystem& fs, std::string name);
    void execute() override;
    void undo() override;
};
