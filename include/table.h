#pragma once

#include <vector>
#include <string>
#include "record.h"
#include <functional>


class Table
{
public:
	void insert(const std::string& name ,const Record &row);
	const std::unordered_map<std::string, Record> &getRows() const;
	void showTableData() const;

private:
	std::unordered_map<std::string, Record> rows;
};

std::unordered_map<std::string, Record> filter(const Table &table, std::function<bool(const Record&)> predicate);
