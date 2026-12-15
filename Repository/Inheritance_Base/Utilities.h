#pragma once
#include <string>

namespace Utilities
{
	/// <summary>
	/// Parses the 5 expected dialogue options from a file, into a provided array.
	/// </summary>
	/// <param name="filename:">The name of the file, without the folder path (this is assumed to be ./DialogueFiles/)</param>
	/// <param name="dialogueOptions:">The output array.</param>
	/// <returns>Whether the task succeeded or not.</returns>
	bool ParseNPCDialogueFile(std::string filename, std::string dialogueOptions[5]);


	/// <summary>
	/// Asks the USer to input a Player Name
	/// </summary>
	/// <returns>The inputted Name</returns>
	std::string GetPlayerName();

	/// <summary>
	/// Gets a single character from the user input
	/// </summary>
	/// <returns>The character, forced into uppercase, or " " if an invalid entry was made.</returns>
	char GetPlayerInput();
};

