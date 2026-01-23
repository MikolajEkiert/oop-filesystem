#include "listing/DirectoryOnlyStrategy.h"
#include <iostream>

void DirectoryOnlyStrategy::list(std::vector<FileSystemItem*> items) {
    for (auto item : items) {
        if (item->isDirectory()) {
            item->print();
        }
    }
}
