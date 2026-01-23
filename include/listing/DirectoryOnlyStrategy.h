#pragma once
#include "listing/ListStrategy.h"

class DirectoryOnlyStrategy : public ListStrategy {
public:
    void list(std::vector<FileSystemItem*> items) override;
};
