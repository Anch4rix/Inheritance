#pragma once
#include "Player.h"
#include <string>
class NPC
{
private:
	const std::string m_name;
	std::string m_Dialouge[3];
protected:
	const std::string GetDialogueOption();
public:
	NPC(const std::string);
	void Talk(Player);
	std::string GetName();
};

