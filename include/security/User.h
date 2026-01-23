#pragma once
#include <string>

class User {
    std::string name;
    bool admin;

public:
    User(std::string n, bool isAdmin = false);
    std::string getName() const;
    bool isAdmin() const;
};
