#include "listing/SortByNameStrategy.h"
#include <algorithm>
#include <iostream>

void SortByNameStrategy::list(const std::vector<FileSystemItem*>& items) const {
    auto sortedItems = items;
    std::sort(sortedItems.begin(), sortedItems.end(), [](FileSystemItem* a, FileSystemItem* b) {
        return a->getName() < b->getName();
    });

    for (auto item : sortedItems) {
        item->print();
    }
}
