#include "NPC.h"
#include <iostream>

NPC::NPC(const std::string name) : m_name(name)
{}

std::string NPC::GetName()
{
	return m_name;
}

const std::string NPC::GetDialogueOption()
{

}

void NPC::Talk(Player)
{
	int num = rand() % 3;
	m_Dialouge[0] = "Precise bee";
	m_Dialouge[1] = "Spicy bee";
	m_Dialouge[2] = "Honey bee";
	std::cout << m_Dialouge[num] << std::endl;
}