#include "core/FileSystem.h"

FileSystem::FileSystem() : root(nullptr), currentDirectory(nullptr), currentUser(nullptr), history(nullptr) {}

FileSystem::~FileSystem() {
    delete root;
}

void FileSystem::initialize(User* user) {
    currentUser = user;
    root = new Directory("/", currentUser);
    currentDirectory = root;
}

Directory* FileSystem::getRoot() const {
    return root;
}

Directory* FileSystem::getCurrentDirectory() const {
    return currentDirectory;
}

void FileSystem::changeDirectory(Directory* dir) {
    currentDirectory = dir;
}

RecycleBin& FileSystem::getRecycleBin() {
    return recycleBin;
}

User* FileSystem::getCurrentUser() const {
    return currentUser;
}

void FileSystem::setHistory(CommandHistory* h) {
    history = h;
}

CommandHistory* FileSystem::getHistory() const {
    return history;
}
