#pragma once
#include <vector>
#include <memory>
#include "core/FileSystemItem.h"

class RecycleBin {
    std::vector<std::unique_ptr<FileSystemItem>> items;

public:
    ~RecycleBin();
    void addItem(std::unique_ptr<FileSystemItem> item);
    std::unique_ptr<FileSystemItem> restoreItem(const std::string& name);
    void empty();
    void print() const;
};
