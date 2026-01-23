#include "core/FileSystemItem.h"

FileSystemItem::FileSystemItem(std::string n, User* u) 
    : name(n), owner(u) {}

std::string FileSystemItem::getName() const {
    return name;
}

User* FileSystemItem::getOwner() const {
    return owner;
}

Permission FileSystemItem::getPermission() const {
    return permission;
}
