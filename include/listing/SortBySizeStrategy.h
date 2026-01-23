#pragma once
#include "listing/ListStrategy.h"

class SortBySizeStrategy : public ListStrategy {
public:
    void list(std::vector<FileSystemItem*> items) override;
};
