#pragma once
#include "patterns/Command.h"
#include "core/FileSystem.h"
#include <string>

class File;

class CreateFileCommand : public Command {
    FileSystem& fs;
    std::string fileName;
    int size;
    File* createdFile;
    Directory* parentDir;

public:
    CreateFileCommand(FileSystem& fs, std::string name, int s);
    void execute() override;
    void undo() override;
};
