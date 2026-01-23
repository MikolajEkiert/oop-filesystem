#pragma once
#include "listing/ListStrategy.h"

class SortByNameStrategy : public ListStrategy {
public:
    void list(std::vector<FileSystemItem*> items) override;
};
