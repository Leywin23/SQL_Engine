#pragma once
#include "table.h"
#include <string>
#include <vector>

class Database
{
public:
    Database(
        const std::string& dbName,
        const std::unordered_map<std::string, Table>& tables = {}
    );
    void addTable(const std::string& name, const Table& table);
    void removeTable(const std::string& name);
    const Table& getTable(const std::string& name) const;
    void showDatabase() const;

private:
    std::string dbName;
    std::unordered_map<std::string, Table> tables;
};