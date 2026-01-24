#pragma once
#include "listing/ListStrategy.h"

class SortBySizeStrategy : public ListStrategy {
public:
    void list(const std::vector<FileSystemItem*>& items) const override;
};
