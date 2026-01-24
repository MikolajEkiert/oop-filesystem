#pragma once
#include "core/FileSystemItem.h"
#include <vector>
#include <memory>

class Directory : public FileSystemItem {
    std::vector<std::unique_ptr<FileSystemItem>> items;

public:
    Directory(std::string n, const User& u);
    ~Directory();

    int getSize() const override;
    void print(int indent = 0) const override;
    bool isDirectory() const override;

    void addItem(std::unique_ptr<FileSystemItem> item);
    std::unique_ptr<FileSystemItem> removeItem(FileSystemItem* item);
    FileSystemItem* findItem(const std::string& name);
    std::vector<FileSystemItem*> getItems() const;
};
