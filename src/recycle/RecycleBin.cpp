#include "recycle/RecycleBin.h"
#include <iostream>
#include <algorithm>

RecycleBin::~RecycleBin() {
    empty();
}

void RecycleBin::addItem(std::unique_ptr<FileSystemItem> item) {
    items.push_back(std::move(item));
}

std::unique_ptr<FileSystemItem> RecycleBin::restoreItem(const std::string& name) {
    for (auto it = items.begin(); it != items.end(); ++it) {
        if ((*it)->getName() == name) {
            auto item = std::move(*it);
            items.erase(it);
            return item;
        }
    }
    return nullptr;
}

void RecycleBin::empty() {
    items.clear();
}

void RecycleBin::print() const {
    std::cout << "Recycle Bin:\n";
    for (const auto& item : items) {
        std::cout << " - " << item->getName() << "\n";
    }
}
