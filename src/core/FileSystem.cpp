#include "core/FileSystem.h"

FileSystem::FileSystem() 
    : root(nullptr), currentDirectory(nullptr), currentUser(nullptr), history(nullptr) {}

FileSystem::~FileSystem() {}

void FileSystem::initialize(const User& user) {
    currentUser = &user;
    root = std::make_unique<Directory>("/", user);
    currentDirectory = root.get();
}

Directory* FileSystem::getRoot() const {
    return root.get();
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

const User& FileSystem::getCurrentUser() const {
    return *currentUser;
}

void FileSystem::setHistory(std::unique_ptr<CommandHistory> h) {
    history = std::move(h);
}

CommandHistory* FileSystem::getHistory() const {
    return history.get();
}
