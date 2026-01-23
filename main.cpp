#include "core/FileSystem.h"
#include "security/User.h"
#include "cli/Shell.h"
#include "patterns/CommandHistory.h"

int main() {
    User admin("admin", true);
    
    FileSystem fs;
    fs.initialize(&admin);

    CommandHistory history;
    fs.setHistory(&history);

    Shell shell(&fs);
    shell.run();

    return 0;
}
