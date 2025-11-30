#include "DBConnection.h"

DBConnection::DBConnection(const std::string& connString)
    : connectionString(connString), openFlag(false) {}

DBConnection::~DBConnection() {
    if (openFlag) {
        std::cout << "[DB] Auto-closing connection in destructor\n";
        close();
    }
}

void DBConnection::open() {
    if (!openFlag) {
        std::cout << "[DB] Opening connection: " << connectionString << "\n";
        openFlag = true;
    }
}

void DBConnection::close() {
    if (openFlag) {
        std::cout << "[DB] Closing connection\n";
        openFlag = false;
    }
}

bool DBConnection::isOpen() const {
    return openFlag;
}
