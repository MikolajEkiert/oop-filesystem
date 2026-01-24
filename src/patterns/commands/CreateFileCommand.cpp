#include "patterns/commands/CreateFileCommand.h"
#include "core/File.h"
#include <iostream>

CreateFileCommand::CreateFileCommand(FileSystem& fs, std::string name, int s)
    : fs(fs), fileName(name), size(s), createdFile(nullptr), parentDir(nullptr) {}

void CreateFileCommand::execute() {
    parentDir = fs.getCurrentDirectory();
    createdFile = new File(fileName, fs.getCurrentUser(), size);
    parentDir->addItem(std::unique_ptr<FileSystemItem>(createdFile));
    std::cout << "File created: " << fileName << "\n";
}

void CreateFileCommand::undo() {
    if (parentDir && createdFile) {
        parentDir->removeItem(createdFile);
        createdFile = nullptr;
        std::cout << "Undo: File removed " << fileName << "\n";
    }
}
