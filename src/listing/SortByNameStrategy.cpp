#include "listing/SortByNameStrategy.h"
#include <algorithm>
#include <iostream>

void SortByNameStrategy::list(std::vector<FileSystemItem*> items) {
    std::sort(items.begin(), items.end(), [](FileSystemItem* a, FileSystemItem* b) {
        return a->getName() < b->getName();
    });

    for (auto item : items) {
        item->print();
    }
}
