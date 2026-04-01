
#include "database.h"
#include "helper.h"
#include <stdexcept>
#include <iostream>

Database::Database(const std::string& dbName, const std::unordered_map<std::string, Table>& tables)
    : dbName(dbName), tables(tables)
{
}

void Database::addTable(const std::string& name, const Table& table)
{
    throwIfKeyExists(tables, name);
    tables[name] = table;
}

void Database::removeTable(const std::string& name)
{
    throwIfKeyDoesNotExist(tables, name);
    tables.erase(name);
}

const Table& Database::getTable(const std::string& name) const
{
    throwIfKeyDoesNotExist(tables, name);
    return tables.at(name);
}

void Database::showDatabase() const
{
    for (const auto& pair : tables) {
        std::cout << dbName <<": \n"<< pair.first << ": \n";
        pair.second.showTableData();
    }
}