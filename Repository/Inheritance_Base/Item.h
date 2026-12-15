#pragma once
#include <string>

class Item
{
private:
	std::string m_name;
	int m_value;

public:
	Item(std::string name, int value);
	const char* GetName();
	int GetValue();
};

