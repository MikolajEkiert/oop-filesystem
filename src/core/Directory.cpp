#include "core/Directory.h"
#include <iostream>
#include <algorithm>

Directory::Directory(std::string n, User* u) 
    : FileSystemItem(n, u) {}

Directory::~Directory() {
    for (auto item : items) {
        delete item;
    }
}

int Directory::getSize() const {
    int total = 0;
    for (auto item : items) {
        total += item->getSize();
    }
    return total;
}

void Directory::print(int indent) const {
    for(int i=0; i<indent; ++i) std::cout << "  ";
    std::cout << "[D] " << name << "\n";
    for (auto item : items) {
        item->print(indent + 1);
    }
}

bool Directory::isDirectory() const {
    return true;
}

void Directory::addItem(FileSystemItem* item) {
    items.push_back(item);
}

void Directory::removeItem(FileSystemItem* item) {
    auto it = std::remove(items.begin(), items.end(), item);
    if (it != items.end()) {
        items.erase(it, items.end());
    }
}

FileSystemItem* Directory::findItem(const std::string& name) {
    for (auto item : items) {
        if (item->getName() == name) return item;
    }
    return nullptr;
}

std::vector<FileSystemItem*> Directory::getItems() const {
    return items;
}
