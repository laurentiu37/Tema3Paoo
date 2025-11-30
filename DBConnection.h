#ifndef DBCONNECTION_H
#define DBCONNECTION_H

#include <string>
#include <iostream>

class DBConnection {
public:
    DBConnection(const std::string& connString);
    ~DBConnection();

    void open();
    void close();
    bool isOpen() const;

private:
    std::string connectionString;
    bool openFlag;
};

#endif
