#pragma once
#include "core/Directory.h"
#include "recycle/RecycleBin.h"
#include "security/User.h"
#include "patterns/CommandHistory.h"

class FileSystem {
    Directory* root;
    Directory* currentDirectory;
    RecycleBin recycleBin;
    User* currentUser;
    CommandHistory* history;

public:
    FileSystem();
    ~FileSystem();

    void initialize(User* user);
    
    Directory* getRoot() const;
    Directory* getCurrentDirectory() const;
    void changeDirectory(Directory* dir);
    
    RecycleBin& getRecycleBin();
    User* getCurrentUser() const;
    
    void setHistory(CommandHistory* h);
    CommandHistory* getHistory() const;
};
