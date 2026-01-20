#include <iostream>
#include "Database.h"
#include "Models.h"

// API: Create User
void createUser(Database& db, const User& user) {
    std::string query =
        "INSERT INTO users (name, email) VALUES ('" +
        user.name + "', '" + user.email + "');";
    db.executeQuery(query);
}

// API: Add Product
void addProduct(Database& db, const Product& product) {
    std::string query =
        "INSERT INTO products (name, price, stock) VALUES ('" +
        product.name + "', " +
        std::to_string(product.price) + ", " +
        std::to_string(product.stock) + ");";
    db.executeQuery(query);
}

// API: Place Order
void placeOrder(Database& db, const Order& order) {
    std::string query =
        "INSERT INTO orders (user_id, product_id, quantity) VALUES (" +
        std::to_string(order.userId) + ", " +
        std::to_string(order.productId) + ", " +
        std::to_string(order.quantity) + ");";
    db.executeQuery(query);
}

int main() {
    Database db;
    db.connect();

    User user{1, "Dhruv Kumar", "curiosity.dhruv@gmail.com"};
    Product product{1, "Smartphone", 24999.99, 15};
    Order order{1, 1, 1, 2};

    createUser(db, user);
    addProduct(db, product);
    placeOrder(db, order);

    std::cout << "E-commerce backend executed successfully.\n";
    return 0;
}
