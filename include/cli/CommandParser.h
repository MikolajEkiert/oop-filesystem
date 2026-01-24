#pragma once
#include <string>
#include <vector>
#include <memory>
#include "core/FileSystem.h"
#include "patterns/Command.h"

class CommandParser {
    FileSystem& fs;

public:
    CommandParser(FileSystem& fs);
    std::unique_ptr<Command> parse(const std::string& input);
};
