#include "record.h"
#include "helper.h"
#include <iostream>

void Record::set(const std::string& name, const Field& value){
	data[name] = value;
}

const Field& Record::get(const std::string& name) const
{
    return data.at(name);
}

bool Record::has(const std::string& name) const
{
	return data.find(name) != data.end();
}

void Record::showRecordData() const {
	for(const auto& pair : data){
		std::cout << pair.first << ": ";
		std::visit([](const auto& val) { std::cout << val; }, pair.second);
		std::cout << ", ";
	}
	std::cout << std::endl;
}