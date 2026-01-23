#pragma once
#include <string>
#include <vector>
#include "core/FileSystem.h"
#include "patterns/Command.h"

class CommandParser {
    FileSystem* fs;

public:
    CommandParser(FileSystem* fs);
    Command* parse(const std::string& input);
};
