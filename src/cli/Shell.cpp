#include "cli/Shell.h"
#include <iostream>
#include <string>

Shell::Shell(FileSystem& fs) : fs(fs), parser(fs), running(true) {}

void Shell::run() {
    std::cout << "Welcome to Mini-FileSystem. Type 'exit' to quit.\n";
    
    std::string input;
    while (running) {
        std::cout << fs.getCurrentUser().getName() << "@" << fs.getCurrentDirectory()->getName() << "> ";
        std::getline(std::cin, input);

        if (input == "exit") {
            running = false;
            break;
        }

        if (input == "undo") {
            auto lastCmd = fs.getHistory()->pop();
            if (lastCmd) {
                lastCmd->undo();
            } else {
                std::cout << "Nothing to undo.\n";
            }
            continue;
        }

        auto cmd = parser.parse(input);
        if (cmd) {
            cmd->execute();
            if (cmd->shouldSaveToHistory()) {
                fs.getHistory()->push(std::move(cmd));
            }
        }
    }
}
