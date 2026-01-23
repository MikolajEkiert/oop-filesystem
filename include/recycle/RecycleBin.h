#pragma once
#include <vector>
#include "core/FileSystemItem.h"

class RecycleBin {
    std::vector<FileSystemItem*> items;

public:
    ~RecycleBin();
    void addItem(FileSystemItem* item);
    FileSystemItem* restoreItem(const std::string& name);
    void empty();
    void print() const;
};
