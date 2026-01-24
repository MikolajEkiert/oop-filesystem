#pragma once
#include <string>
#include <iostream>
#include "security/User.h"
#include "security/Permission.h"

class FileSystemItem {
protected:
    std::string name;
    std::reference_wrapper<const User> owner;
    Permission permission;

public:
    FileSystemItem(std::string n, const User& u);
    virtual ~FileSystemItem() = default;

    std::string getName() const;
    const User& getOwner() const;
    Permission getPermission() const;

    virtual int getSize() const = 0;
    virtual void print(int indent = 0) const = 0;
    virtual bool isDirectory() const = 0;
};
