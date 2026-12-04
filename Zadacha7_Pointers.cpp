// Zadacha7_Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t ARRAY_MAX_SIZE = 1028;

unsigned myStrlen(const char* str) {
	if (!str) {
		return 0;
	}
	unsigned length = 0;

	while (*str)
	{
		length++;
		str++;
	}
	return length;
}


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
	c = toLower(c);
	return c >= 'a' && c <= 'z';
}

int position(char c)
{
	return c - 'a';
}

void encryption(const char* text, const char* key, char* result)
{
	if (!text || !key || !result) return;
	
	const char* textPtr = text;
	char* resultPtr = result;

	while (*textPtr)
	{
		const char* keyPtr = key;
		while (*keyPtr && *textPtr)
		{
			if (!isLetter(*textPtr))
			{
				*resultPtr = *textPtr;
				resultPtr++;
				textPtr++;
			}
			else
			{	
				char base = (*textPtr >= 'A' && *textPtr <= 'Z') ? 'A' : 'a';
				*resultPtr = base + (*textPtr - base + position(*keyPtr)) % 26;
				resultPtr++;
				keyPtr++;
				textPtr++;
			}
		}
	}
	*resultPtr = '\0';

	std::cout << result;
}

void decryption(const char* text, const char* key, char* result)
{
	if (!text || !key || !result) return;

	const char* textPtr = text;
	char* resultPtr = result;

	while (*textPtr)
	{
		const char* keyPtr = key;
		while (*keyPtr && *textPtr)
		{
			if (!isLetter(*textPtr))
			{
				*resultPtr = *textPtr;
				resultPtr++;
				textPtr++;
			}
			else
			{
				char base = (*textPtr >= 'A' && *textPtr <= 'Z') ? 'A' : 'a';
				*resultPtr = base + (*textPtr - base - position(*keyPtr) + 26) % 26;
				resultPtr++;
				keyPtr++;
				textPtr++;
			}
		}
	}
	*resultPtr = '\0';

	std::cout << result;
}

int main()
{
	char text[ARRAY_MAX_SIZE + 1];
	char key[ARRAY_MAX_SIZE + 1];

	std::cin.getline(text, ARRAY_MAX_SIZE + 1);
	std::cin >> key;

	char result[ARRAY_MAX_SIZE + 1];

	encryption(text, key, result);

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
