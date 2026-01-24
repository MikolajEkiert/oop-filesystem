#include "core/File.h"
#include <iostream>

File::File(std::string n, const User& u, int size) 
    : FileSystemItem(n, u), contentSize(size) {}

int File::getSize() const {
    return contentSize;
}

void File::print(int indent) const {
    for(int i=0; i<indent; ++i) std::cout << "  ";
    std::cout << "- " << name << " (" << contentSize << " bytes)\n";
}

bool File::isDirectory() const {
    return false;
}
