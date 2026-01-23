#include "patterns/commands/RemoveItemCommand.h"
#include <iostream>

RemoveItemCommand::RemoveItemCommand(FileSystem* fs, std::string name)
    : fs(fs), itemName(name), item(nullptr), parentDir(nullptr) {}

void RemoveItemCommand::execute() {
    parentDir = fs->getCurrentDirectory();
    item = parentDir->findItem(itemName);

    if (item) {
        parentDir->removeItem(item);
        fs->getRecycleBin().addItem(item);
        std::cout << "Item removed to recycle bin: " << itemName << "\n";
    } else {
        std::cout << "Item not found: " << itemName << "\n";
    }
}

void RemoveItemCommand::undo() {
    if (item && parentDir) {
        FileSystemItem* restored = fs->getRecycleBin().restoreItem(item->getName());
        if (restored) {
            parentDir->addItem(restored);
            std::cout << "Undo: Item restored " << itemName << "\n";
        }
    }
}
