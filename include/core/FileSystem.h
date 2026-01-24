#pragma once
#include "core/Directory.h"
#include "recycle/RecycleBin.h"
#include "security/User.h"
#include "patterns/CommandHistory.h"
#include <memory>

class FileSystem {
    std::unique_ptr<Directory> root;
    Directory* currentDirectory;
    RecycleBin recycleBin;
    const User* currentUser;
    std::unique_ptr<CommandHistory> history;

public:
    FileSystem();
    ~FileSystem();

    void initialize(const User& user);
    
    Directory* getRoot() const;
    Directory* getCurrentDirectory() const;
    void changeDirectory(Directory* dir);
    
    RecycleBin& getRecycleBin();
    const User& getCurrentUser() const;
    
    void setHistory(std::unique_ptr<CommandHistory> h);
    CommandHistory* getHistory() const;
};
