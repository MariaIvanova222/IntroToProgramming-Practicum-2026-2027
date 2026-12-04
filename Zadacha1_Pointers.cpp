// Zadacha1_Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t ARRAY_MAX_SIZE = 1024;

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


bool isPalindrom(const char* str)
{
	if (!str) return false;

	const char* start = str;
	const char* end = str + myStrlen(str) - 1;

	while (start < end)
	{
		if (!isLetter(*start))
			start++;
		else if (!isLetter(*end))
			end--;
		else
		{
			if (toLower(*start) != toLower(*end))
				return false;
			start++;
			end--;
		}
	}
	return true;
}

int main()
{

    char str[ARRAY_MAX_SIZE + 1];
    std::cin.getline(str, ARRAY_MAX_SIZE + 1);
	std::cout << std::boolalpha << isPalindrom(str);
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
