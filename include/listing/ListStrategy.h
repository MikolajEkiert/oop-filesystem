#pragma once
#include "core/FileSystemItem.h"
#include <vector>

class ListStrategy {
public:
    virtual ~ListStrategy() = default;
    virtual void list(std::vector<FileSystemItem*> items) = 0;
};
