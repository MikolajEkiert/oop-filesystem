#pragma once
#include "patterns/Command.h"
#include "core/FileSystem.h"
#include <string>

class MkdirCommand : public Command {
    FileSystem& fs;
    std::string dirName;
    Directory* createdDir;
    Directory* parentDir;

public:
    MkdirCommand(FileSystem& fs, std::string name);
    void execute() override;
    void undo() override;
};
