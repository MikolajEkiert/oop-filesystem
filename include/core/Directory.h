#pragma once
#include "core/FileSystemItem.h"
#include <vector>

class Directory : public FileSystemItem {
    std::vector<FileSystemItem*> items;

public:
    Directory(std::string n, User* u);
    ~Directory();

    int getSize() const override;
    void print(int indent = 0) const override;
    bool isDirectory() const override;

    void addItem(FileSystemItem* item);
    void removeItem(FileSystemItem* item);
    FileSystemItem* findItem(const std::string& name);
    std::vector<FileSystemItem*> getItems() const;
};
