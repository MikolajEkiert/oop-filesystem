#pragma once
#include "core/Directory.h"
#include <vector>
#include <string>

class PathResolver {
public:
    static Directory* resolve(Directory* root, Directory* current, const std::string& path);
};
