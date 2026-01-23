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

CommandParser::CommandParser(FileSystem* fs) : fs(fs) {}

Command* CommandParser::parse(const std::string& input) {
    std::stringstream ss(input);
    std::string action;
    ss >> action;

    if (action == "mkdir") {
        std::string name;
        ss >> name;
        if (!name.empty())
            return new MkdirCommand(fs, name);
    } 
    else if (action == "touch") {
        std::string name;
        int size = 0;
        ss >> name >> size;
        if (!name.empty())
            return new CreateFileCommand(fs, name, size);
    }
    else if (action == "rm") {
        std::string name;
        ss >> name;
        if (!name.empty())
            return new RemoveItemCommand(fs, name);
    }
    else if (action == "ls") {
        std::string func;
        ss >> func;
        ListStrategy* strat = nullptr;
        
        if (func == "--size") strat = new SortBySizeStrategy();
        else if (func == "--dir") strat = new DirectoryOnlyStrategy();
        else strat = new SortByNameStrategy();
        
        return new LsCommand(fs, strat);
    }

    return nullptr;
}
