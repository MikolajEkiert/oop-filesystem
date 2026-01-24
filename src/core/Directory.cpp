#include "core/Directory.h"
#include <iostream>
#include <algorithm>

Directory::Directory(std::string n, const User& u) 
    : FileSystemItem(n, u) {}

Directory::~Directory() {}

int Directory::getSize() const {
    int total = 0;
    for (const auto& item : items) {
        total += item->getSize();
    }
    return total;
}

void Directory::print(int indent) const {
    for(int i=0; i<indent; ++i) std::cout << "  ";
    std::cout << "[D] " << name << "\n";
    for (const auto& item : items) {
        item->print(indent + 1);
    }
}

bool Directory::isDirectory() const {
    return true;
}

void Directory::addItem(std::unique_ptr<FileSystemItem> item) {
    items.push_back(std::move(item));
}

std::unique_ptr<FileSystemItem> Directory::removeItem(FileSystemItem* item) {
    auto it = std::find_if(items.begin(), items.end(), 
        [item](const std::unique_ptr<FileSystemItem>& ptr) { return ptr.get() == item; });
    
    if (it != items.end()) {
        std::unique_ptr<FileSystemItem> result = std::move(*it);
        items.erase(it);
        return result;
    }
    return nullptr;
}

FileSystemItem* Directory::findItem(const std::string& name) {
    for (auto& item : items) {
        if (item->getName() == name) return item.get();
    }
    return nullptr;
}

std::vector<FileSystemItem*> Directory::getItems() const {
    std::vector<FileSystemItem*> result;
    for (const auto& item : items) {
        result.push_back(item.get());
    }
    return result;
}
