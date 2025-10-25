#pragma once
#include <SQLiteCpp/SQLiteCpp.h>
#include <string>
class Database {
private:
    SQLite::Database* db;
public:
    Database(const std::string &dbName);
    ~Database();
    bool executeQuery(const std::string &query);
    SQLite::Statement* prepareStatement(const std::string &query);
};