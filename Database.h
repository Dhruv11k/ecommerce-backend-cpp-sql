#ifndef DATABASE_H
#define DATABASE_H

#include <string>

class Database {
public:
    bool connect();
    void executeQuery(const std::string& query);
};

#endif
