#include "Utilities.h"
#include <fstream>
#include <iostream>
#include <conio.h>

bool Utilities::ParseNPCDialogueFile(const std::string filename, std::string dialogueOptions[5])
{
    // Open the file using the constructor variant, assuming it is in the DialogueFiles subfolder.
    std::ifstream file("./DialogueFiles/" + filename);

    // Error and exit if we fail to open.
    if (!file.is_open())
    {
        std::cout << "Could not open file: " << filename << "!\nPlease check it exists in the correct location!\n\n";
        return false;
    }

    // Fill the array with options from the file. Leave once the array is full. Or if file ends.
    int count = 0;
    while(!file.eof())
    {
        if (count == 5)
        {
            break;
        }

        std::getline(file, dialogueOptions[count++]);
    }

    // If we do not have enough in our array, or the file has more data to read, report and exit.
    if (count != 5 || !file.eof())
    {
        // Count the remaining lines to see how much data we overflowed by.
        while (!file.eof())
        {
            std::string line;
            std::getline(file, line);
            count++;
        }

        // Always close open files! Even if erroring out!
        file.close();
        std::cout << "Incorrect number of lines in file: " << count << ", should be 5 exacly!\nDid you read the correct file?\n";
        return false;
    }

    //Close the file.
    file.close();
    return true;
}

std::string Utilities::GetPlayerName()
{
    // User UX
    std::cout << "Enter your Name:\n";
    std::string name;

    // This allows spaces
    std::getline(std::cin, name);

    return name;
}

char Utilities::GetPlayerInput()
{
    // Read in a single character
    char in = _getch();
    // Convert to upper case to make case-insensitive
    in = std::toupper(in);

    // Check if it is a valid uppercase letter
    if (in >= 'A' && in <= 'Z')
    {
        return in;
    }
    return ' ';
}
