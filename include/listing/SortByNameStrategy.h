#pragma once
#include "listing/ListStrategy.h"

class SortByNameStrategy : public ListStrategy {
public:
    void list(const std::vector<FileSystemItem*>& items) const override;
};
