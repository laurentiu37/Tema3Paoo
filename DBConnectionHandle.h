#ifndef DBCONNECTIONHANDLE_H
#define DBCONNECTIONHANDLE_H

#include "DBConnection.h"

class DBConnectionHandle {
public:
    explicit DBConnectionHandle(const std::string& connString);

    // Item 14 — copying disabled for resource management safety
    DBConnectionHandle(const DBConnectionHandle&) = delete;
    DBConnectionHandle& operator=(const DBConnectionHandle&) = delete;

    // move allowed
    DBConnectionHandle(DBConnectionHandle&& other) noexcept;
    DBConnectionHandle& operator=(DBConnectionHandle&& other) noexcept;

    ~DBConnectionHandle();

    DBConnection* get();

private:
    DBConnection* connection;
};

#endif
