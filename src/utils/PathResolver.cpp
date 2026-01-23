#include "utils/PathResolver.h"
#include <sstream>

Directory* PathResolver::resolve(Directory* root, Directory* current, const std::string& path) {
    if (path == "/") return root;
    if (path.empty()) return current;
    
    FileSystemItem* item = current->findItem(path);
    if (item && item->isDirectory()) {
        return dynamic_cast<Directory*>(item);
    }
    
    return nullptr;
}
