#include "patterns/commands/MkdirCommand.h"
#include "core/Directory.h"
#include <iostream>

MkdirCommand::MkdirCommand(FileSystem& fs, std::string name) 
    : fs(fs), dirName(name), createdDir(nullptr), parentDir(nullptr) {}

void MkdirCommand::execute() {
    parentDir = fs.getCurrentDirectory();
    createdDir = new Directory(dirName, fs.getCurrentUser());
    parentDir->addItem(std::unique_ptr<FileSystemItem>(createdDir));
    std::cout << "Directory created: " << dirName << "\n";
}

void MkdirCommand::undo() {
    if (parentDir && createdDir) {
        parentDir->removeItem(createdDir);
        createdDir = nullptr;
        std::cout << "Undo: Directory removed " << dirName << "\n";
    }
}
