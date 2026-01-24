#include "listing/DirectoryOnlyStrategy.h"
#include <iostream>

void DirectoryOnlyStrategy::list(const std::vector<FileSystemItem*>& items) const {
    for (auto item : items) {
        if (item->isDirectory()) {
            item->print();
        }
    }
}
