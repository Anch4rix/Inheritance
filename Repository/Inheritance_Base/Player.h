#pragma once
#include <string>

// We don't want a player to have infinite items!
const int CARRY_CAPACITY = 10;

// Forward Declare our Item Class - More on this soon!
class Item;
class Player
{
private:
	// Name our Player
	std::string m_name;

	// We have money to buy items
	int m_gold;

	// We are holding 10 items exactly to enforce a carry capacity.
	// Do not worry about the "*" - we will discuss this on Thursday!
	Item* m_inventory[CARRY_CAPACITY];
public:
	// Constructor. We decide the name and starting funds here.
	Player(std::string name, int initialGold);

	// This will be used by the thief
	Item LoseItem();

	// This will be used for the merchant
	bool BuyItem(Item item);

	// List all the items the player has
	void OutputItems();

	// Getter
	const char* GetName();

};

