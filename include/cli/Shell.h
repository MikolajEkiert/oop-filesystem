#pragma once
#include "core/FileSystem.h"
#include "cli/CommandParser.h"

class Shell {
    FileSystem& fs;
    CommandParser parser;
    bool running;

public:
    Shell(FileSystem& fs);
    void run();
};
