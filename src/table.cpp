
#include "table.h"
#include <algorithm>
#include <iostream>
#include "record.h"

void Table::insert(const std::string& name, const Record& row)
{
	rows[name] = row;
}

const std::unordered_map<std::string, Record>&Table::getRows() const
{
	return rows;
}

std::unordered_map<std::string, Record> filter(const Table& table, std::function<bool(const Record&)> predicate)
{
	std::unordered_map<std::string, Record> result;
	
	for (const auto &row : table.getRows())
	{
		if(predicate(row.second))
		{
			result[row.first] = row.second;
		}
	}
	return result;
}

void Table::showTableData() const {
	for (const auto& pair : rows) {
		std::cout << pair.first << ": ";
		pair.second.showRecordData();
	}
}