#include "Utilities.h"
#include "Item.h"
#include "Player.h"
#include <iostream>

int main()
{
	srand(time(NULL));

	// Create our player
	Player player(Utilities::GetPlayerName(), 1000);
	std::printf("\nYou are %s. You are in the town sqaure. There are people milling around.\nWhat do you do?\n", player.GetName());

	// NPCs


	// Gameplay Loop
	char input = ' ';
	while (input != 'Q')
	{
		// We're putting the options across several lines to make adding more easier! 
		std::cout << "\nOptions:\n"
				  << "I) Buy New Item \n"
				  << "R) Remove Item\n"
				  << "O) Output Items\n";
		
		// Get the Input from the user
		char input = Utilities::GetPlayerInput();

		// Choose an action based on the inputted letter
		switch (input)
		{

		// ---------------------------- For testing only! ----------------------------------
		case 'I':
		{
			Item i("Potion", 150);
			player.BuyItem(i);
			break;
		}

		case 'R':
		{
			Item i = player.LoseItem();
			if (i.GetValue() != 0)
			{
				printf("You lost a %s\n", i.GetName());
			}
			break;
		}
		// ---------------------------------------------------------------------------------

		// Output the current Inventory
		case 'O':
			player.OutputItems();
			break;
		}
	}

	return 0;
}