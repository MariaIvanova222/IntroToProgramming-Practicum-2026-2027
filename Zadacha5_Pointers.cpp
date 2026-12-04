// Zadacha5_Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t ARRAY_MAX_SIZE = 1028;

char toLower(char c)
{
	if (c >= 'A' && c <= 'Z')
	{
		return c + ('a' - 'A');
	}
	else return c;
}

bool isLetter(char c)
{
	char ch = toLower(c);
	return ch >= 'a' && ch <= 'z';
}

unsigned countEncounters(const char* str, const char* word)
{
	if (!str || !word) return 0;

	unsigned counter = 0;
	const char* ptrStr = str;
	
	while (*ptrStr != '\0')
	{
		const char* ptrWord = word;
		while (toLower(*ptrStr) == toLower(*ptrWord) && *ptrStr != '/0')
		{
			ptrStr++;
			ptrWord++;
		}
		if (*ptrWord == '\0') counter++;
		ptrStr++;
	}

	return counter;
}

void mostEncounteredWord(const char* str, char* resultWord)
{
	if (!str || !resultWord)
	{
		return;
	}

	const char* ptrStr = str;
	char* resultPtr = resultWord;
	unsigned maxCount = 0;

	while (*ptrStr != '\0')
	{
		char currentWord[ARRAY_MAX_SIZE + 1] = {0};
		char* currentPtr = currentWord;
		while (isLetter(*ptrStr) && *ptrStr != '/0')
		{
			*currentPtr = *ptrStr;
			ptrStr++;
			currentPtr++;
		}
		unsigned count = countEncounters(str, currentWord);
		if (count > maxCount)
		{
			maxCount = count;
			currentPtr = currentWord;
			while (*currentPtr != '\0')
			{
				*resultPtr = *currentPtr;
				resultPtr++;
				currentPtr++;
			}
		}
		ptrStr++;
	}
	*resultPtr = '\0';
	std::cout << resultWord;
}

int main()
{
	char str[ARRAY_MAX_SIZE + 1] ;
	std::cin.getline(str, ARRAY_MAX_SIZE + 1);
	char word[ARRAY_MAX_SIZE + 1];

	mostEncounteredWord(str, word);

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
