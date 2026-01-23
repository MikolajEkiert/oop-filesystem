#include "security/User.h"

User::User(std::string n, bool isAdmin) : name(n), admin(isAdmin) {}

std::string User::getName() const {
    return name;
}

bool User::isAdmin() const {
    return admin;
}
