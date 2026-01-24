#include "core/FileSystem.h"
#include "security/User.h"
#include "cli/Shell.h"
#include "patterns/CommandHistory.h"

int main() {
    User admin("admin", true);
    
    FileSystem fs;
    fs.initialize(admin);

    auto history = std::make_unique<CommandHistory>();
    fs.setHistory(std::move(history));

    Shell shell(fs);
    shell.run();

    return 0;
}
