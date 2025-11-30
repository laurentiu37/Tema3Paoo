#include "DBConnectionHandle.h"

DBConnectionHandle::DBConnectionHandle(const std::string& connString) {
    connection = new DBConnection(connString);
    connection->open();   // Item 13 — RAII
}

DBConnectionHandle::~DBConnectionHandle() {
    delete connection;     // Resource freed safely
}

DBConnection* DBConnectionHandle::get() {
    return connection;
}

DBConnectionHandle::DBConnectionHandle(DBConnectionHandle&& other) noexcept
    : connection(other.connection)
{
    other.connection = nullptr;
}

DBConnectionHandle& DBConnectionHandle::operator=(DBConnectionHandle&& other) noexcept {
    if (this != &other) {
        delete connection;
        connection = other.connection;
        other.connection = nullptr;
    }
    return *this;
}
