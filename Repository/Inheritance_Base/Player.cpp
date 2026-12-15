
/*
   # -------------------------------------------------------------------- #
   #                                                                      #
   #        Note: The code in here uses a few things you will             #
   #      be learning soon. Don't worry if it doesn't make sense!         #
   # Feel free to use the internet to search for answers in the meantime! #
   #                                                                      #
   # -------------------------------------------------------------------- #
*/

#include "Player.h"
#include "Item.h"

Player::Player(std::string name, int initialGold) : m_name(name), m_gold(initialGold)
{
	// Initialise our items to be an empty array
	for (int i = CARRY_CAPACITY - 1; i >= 0; --i)
	{
		m_inventory[i] = nullptr;
	}
}

Item Player::LoseItem()
{
	// Loop through and find the last item in our array
	for (int i = CARRY_CAPACITY - 1; i >= 0; --i)
	{
		if (m_inventory[i] != nullptr)
		{
			// Once found, return it and remove it from our array
			Item returnItem = *m_inventory[i];
			delete m_inventory[i];
			m_inventory[i] = nullptr;
			return returnItem;
			// Notice we don't delete the item - it will be used by whoever called the function, so we just assume they will clean it up!
		}
	}

	printf("No item to steal!\n");
	return Item("",0);
}

bool Player::BuyItem(Item item)
{
	// If we can afford it
	if (m_gold >= item.GetValue())
	{
		// Find the first empty slot
		for (int i = 0; i < CARRY_CAPACITY; ++i)
		{
			if (m_inventory[i] == nullptr)
			{
				m_inventory[i] = new Item(item);
				m_gold -= item.GetValue();
				printf("Bought %s for %d gold!\n", item.GetName(), item.GetValue());
				return true;
			}
		}
		printf("No space to buy items!\n");
		return false;
	}
	printf("Cannot afford item!\n");
	return false;
}

void Player::OutputItems()
{
	printf("Player has:\n");
	for (int i = 0; i < CARRY_CAPACITY; ++i)
	{
		if (m_inventory[i] != nullptr)
		{
			printf("%s\n", m_inventory[i]->GetName());
		}
	}
	printf("%d Gold.\n", m_gold);
}

const char* Player::GetName()
{
	return m_name.c_str();
}


