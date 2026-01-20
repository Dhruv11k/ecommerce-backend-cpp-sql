# Ecommerce Backend System (C++ & SQL)

A clean and modular ecommerce backend system implemented in C++ with a normalized SQL database schema.
This project demonstrates backend logic, API-style handling, and database design fundamentals.

## Features
- User management
- Product management
- Order processing
- Clean architecture
- SQL database normalization

## Tech Stack
- C++
- SQL (MySQL / SQLite)
- Modular backend design

## Project Structure
- main.cpp – API handlers
- Database.h/.cpp – Database abstraction
- Models.h – Data models
- schema.sql – Database schema

## How to Run
```bash
g++ main.cpp Database.cpp -o ecommerce
./ecommerce
