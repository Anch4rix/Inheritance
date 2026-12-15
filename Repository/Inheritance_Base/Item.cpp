#include "Item.h"

// Initialise our data based on what is passed in
Item::Item(std::string name, int value) : m_name(name), m_value(value) 
{ 

}

// Getters
const char* Item::GetName()
{
	return m_name.c_str();
}

int Item::GetValue()
{
	return m_value;
}
// /Getters
