#include "Database.h"
#include <iostream>

bool Database::connect() {
    std::cout << "Database connected successfully.\n";
    return true;
}

void Database::executeQuery(const std::string& query) {
    std::cout << "SQL => " << query << std::endl;
}
