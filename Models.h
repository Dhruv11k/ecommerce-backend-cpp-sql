#ifndef MODELS_H
#define MODELS_H

#include <string>

struct User {
    int id;
    std::string name;
    std::string email;
};

struct Product {
    int id;
    std::string name;
    double price;
    int stock;
};

struct Order {
    int id;
    int userId;
    int productId;
    int quantity;
};

#endif
