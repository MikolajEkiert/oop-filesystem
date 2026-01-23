#include "recycle/RecycleBin.h"
#include <iostream>
#include <algorithm>

RecycleBin::~RecycleBin() {
    empty();
}

void RecycleBin::addItem(FileSystemItem* item) {
    items.push_back(item);
}

FileSystemItem* RecycleBin::restoreItem(const std::string& name) {
    for (auto it = items.begin(); it != items.end(); ++it) {
        if ((*it)->getName() == name) {
            FileSystemItem* item = *it;
            items.erase(it);
            return item;
        }
    }
    return nullptr;
}

void RecycleBin::empty() {
    for (auto item : items) {
        delete item;
    }
    items.clear();
}

void RecycleBin::print() const {
    std::cout << "Recycle Bin:\n";
    for (auto item : items) {
        std::cout << " - " << item->getName() << "\n";
    }
}
