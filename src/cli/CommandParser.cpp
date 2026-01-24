#include "cli/CommandParser.h"
#include "patterns/commands/MkdirCommand.h"
#include "patterns/commands/CreateFileCommand.h"
#include "patterns/commands/RemoveItemCommand.h"
#include "patterns/commands/LsCommand.h"
#include "listing/SortByNameStrategy.h"
#include "listing/SortBySizeStrategy.h"
#include "listing/DirectoryOnlyStrategy.h"
#include <sstream>
#include <iostream>

CommandParser::CommandParser(FileSystem& fs) : fs(fs) {}

std::unique_ptr<Command> CommandParser::parse(const std::string& input) {
    std::stringstream ss(input);
    std::string action;
    ss >> action;

    if (action == "mkdir") {
        std::string name;
        ss >> name;
        if (!name.empty())
            return std::make_unique<MkdirCommand>(fs, name);
    } 
    else if (action == "touch") {
        std::string name;
        int size = 0;
        ss >> name >> size;
        if (!name.empty())
            return std::make_unique<CreateFileCommand>(fs, name, size);
    }
    else if (action == "rm") {
        std::string name;
        ss >> name;
        if (!name.empty())
            return std::make_unique<RemoveItemCommand>(fs, name);
    }
    else if (action == "ls") {
        std::string func;
        ss >> func;
        std::unique_ptr<ListStrategy> strat;
        
        if (func == "--size") strat = std::make_unique<SortBySizeStrategy>();
        else if (func == "--dir") strat = std::make_unique<DirectoryOnlyStrategy>();
        else strat = std::make_unique<SortByNameStrategy>();
        
        return std::make_unique<LsCommand>(fs, std::move(strat));
    }

    return nullptr;
}
