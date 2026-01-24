#pragma once
#include "core/FileSystemItem.h"
#include <vector>

class ListStrategy {
public:
    virtual ~ListStrategy() = default;
    virtual void list(const std::vector<FileSystemItem*>& items) const = 0;
};
