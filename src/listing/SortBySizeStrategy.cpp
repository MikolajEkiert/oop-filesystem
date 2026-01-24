#include "listing/SortBySizeStrategy.h"
#include <algorithm>
#include <iostream>

void SortBySizeStrategy::list(const std::vector<FileSystemItem*>& items) const {
    auto sortedItems = items;
    std::sort(sortedItems.begin(), sortedItems.end(), [](FileSystemItem* a, FileSystemItem* b) {
        return a->getSize() < b->getSize();
    });

    for (auto item : sortedItems) {
        item->print();
    }
}
