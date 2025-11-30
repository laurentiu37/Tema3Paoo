#include "DBConnectionHandle.h"

int main() {
    DBConnectionHandle db("Server=localhost;User=admin;");

    if (db.get()->isOpen())
        std::cout << "[Main] Connection is active.\n";

    DBConnectionHandle db2 = std::move(db);

    if (db2.get()->isOpen())
        std::cout << "[Main] Connection transferred and active.\n";

    return 0;
}
