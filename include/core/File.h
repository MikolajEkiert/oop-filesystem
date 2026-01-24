#pragma once
#include "core/FileSystemItem.h"

class File : public FileSystemItem {
    int contentSize;

public:
    File(std::string n, const User& u, int size = 0);
    int getSize() const override;
    void print(int indent = 0) const override;
    bool isDirectory() const override;
};
