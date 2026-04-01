#pragma once

#include <string>
#include <variant>
#include <unordered_map>

using Field = std::variant<int, float, std::string>;

class Record
{
public:
	void set(const std::string& name, const Field& value);
	const Field& get(const std::string& name) const;
	bool has(const std::string& name) const;
	void showRecordData() const;

private:
	std::unordered_map<std::string, Field> data;
};
