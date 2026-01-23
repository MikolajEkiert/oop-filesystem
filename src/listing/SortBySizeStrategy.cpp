#include "listing/SortBySizeStrategy.h"
#include <algorithm>
#include <iostream>

void SortBySizeStrategy::list(std::vector<FileSystemItem*> items) {
    std::sort(items.begin(), items.end(), [](FileSystemItem* a, FileSystemItem* b) {
        return a->getSize() < b->getSize();
    });

    for (auto item : items) {
        item->print();
    }
}
