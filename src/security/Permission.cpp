#include "security/Permission.h"

Permission::Permission(bool r, bool w) : canRead(r), canWrite(w) {}

bool Permission::hasRead() const {
    return canRead;
}

bool Permission::hasWrite() const {
    return canWrite;
}

void Permission::grantWrite() {
    canWrite = true;
}

void Permission::revokeWrite() {
    canWrite = false;
}
