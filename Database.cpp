#include "Database.h"
#include <iostream>

Database::Database(const std::string &dbName) {
    try {
        db = new SQLite::Database(dbName, SQLite::OPEN_READWRITE|SQLite::OPEN_CREATE);
    } catch (std::exception &e) {
        std::cout << "DB Connection failed: " << e.what() << std::endl;
    }
}

Database::~Database() { delete db; }

bool Database::executeQuery(const std::string &query) {
    try { db->exec(query); return true; } 
    catch (std::exception &e) { std::cout << "Query failed: " << e.what() << std::endl; return false; }
}

SQLite::Statement* Database::prepareStatement(const std::string &query) { return new SQLite::Statement(*db, query); }