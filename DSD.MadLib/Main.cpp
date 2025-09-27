//David Darnutzer
//Assignment 2 Mab Lib

#include <iostream>
#include <conio.h>

using namespace std;

struct Entry {
	string type;
	string input;
};


int main()
{
	string YN;
	const int numEntries = 10;
	Entry entries[numEntries] = {
		{"adjective(curent tense)", ""},
		{"place", ""},
		{"plural noun", ""},
		{"weapon", ""},
		{"famous person", ""},
		{"type of building", ""},
		{"color", ""},
		{"animal", ""},
		{"food", ""},
		{"emotion", ""}
	};

	cout << "Welcome to the Mad Libs game!" << "\n"  << endl;
	
	for (int i = 0; i < numEntries; i++) 
	{
		cout << "Please enter a(n) " << entries[i].type << ": " <<"\n";
		cin >> entries[i].input;
		
	}


	

	do
	{
		cout << "Here is what you have ebtered so far: " << "\n";
		for(int i = 0; i < numEntries; i++) 
		{
			
			cout << i + 1 << ". " << entries[i].type << ": " << entries[i].input << "\n";
		}
		
		cout << "Do you want to fix any mistakes? (y/n): " << "\n";
		cin >> YN;

		if (YN == "y" || YN == "Y")
		{
			int change;
			cout << "Which entry number do you want to fix? (1-" << numEntries << "): " << "\n";
			cin >> change;
			if (change >= 1 && change <= numEntries) 
			{
				cout << "Please enter a new " << entries[change - 1].type << ": " << "\n";
				cin >> entries[change - 1].input;
			}
			else 
			{
				cout << "Invalid entry number." << "\n";
			}
		}
		else
		{
			YN = "n";
		}
	} while (YN == "y" || YN == "Y");

	cout << "One day, Batman and Superman were out " << entries[0].input << "ing around " << entries[1].input << " when a lady came up and cried that someone had stolen all of her " << entries[2].input << "\n";
	cout << "The two heroes rushed to the scene of the crime to find that the theif must have used a " << entries[3].input << " to break into the building." << " Both Batman and Superman knew only one person could be resonsible. " << entries[4].input << "\n";
	cout << "The first place they would look for this criminal would be " << entries[5].input << ". When they arrived they caught the person red- handed. But they tried to escape on their " << entries[6].input << " " << entries[7].input << "\n";
	cout << "With another day saved the two heroes decided to celebrate with some " << entries[8].input << ". But when they sat down to eat they both felt a sense of " << entries[9].input << " knowing that they had saved the day once again!" << "\n";

	(void)_getch();
	return 0;
}
