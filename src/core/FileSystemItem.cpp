#include "core/FileSystemItem.h"

FileSystemItem::FileSystemItem(std::string n, const User& u) 
    : name(n), owner(u) {}

std::string FileSystemItem::getName() const {
    return name;
}

const User& FileSystemItem::getOwner() const {
    return owner.get();
}

Permission FileSystemItem::getPermission() const {
    return permission;
}
