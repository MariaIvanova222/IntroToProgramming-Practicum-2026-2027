// Zadacha3_Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t ARRAY_MAX_SIZE = 1028;

unsigned myStrlen(const char* str) {
	if (!str) {
		return 0;
	}
	unsigned length = 0;

	while (*str) {
		length++;
		str++;
	}
	return length;
}

bool isSubstring(const char* str, const char* substr)
{
    if (!str || !substr)
        return false;

	if (myStrlen(str) < myStrlen(substr)) 
		return false;

    while (*str)
    {
		const char* write = substr;
		while (*str == *write)
		{
			str++;
			write++;
		}
		if (*write == '\0') return true;
		else str++;
    }

	return false;
}

int main()
{
    char str[ARRAY_MAX_SIZE + 1];
	std::cin.getline(str, ARRAY_MAX_SIZE + 1);

    char substr[ARRAY_MAX_SIZE + 1];
    std::cin >> substr;

	std::cout << std::boolalpha << isSubstring(str, substr);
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
