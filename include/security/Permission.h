#pragma once

class Permission {
    bool canRead;
    bool canWrite;

public:
    Permission(bool r = true, bool w = true);
    bool hasRead() const;
    bool hasWrite() const;
    void grantWrite();
    void revokeWrite();
};
