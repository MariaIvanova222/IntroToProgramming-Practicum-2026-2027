// Zadacha4_Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t ARRAY_MAX_SIZE = 1028;

unsigned myStrlen(const char* str) 
{
	if (!str) 
	{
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

unsigned countLetter(const char*& str)
{
	const char letter = *str;
	int counter = 0;
	while (*str != '\0' && *str == letter)
	{
		counter++;
		str++;
	}
	return counter;
}

int reverse(int num)
{
	int reverse = 0;
	while (num != 0)
	{
		reverse *= 10;
		reverse += num % 10;
		num /= 10;
	}
	return reverse;
}

char* numberToChar(int n, char* arr)
{
	if (!arr) return nullptr;
	char* write = arr;

	if (n >= 0 && n <= 9)
	{
		*write = n + '0';
		write++;
		*write = '\0';
	}
	else
	{
		n = reverse(n);
		while (n != 0)
		{			
			*write = n % 10 + '0';
			write++;
			n /= 10;
		}
	}
	*write = '\0';
	return arr;
}

void compressString(const char* str, char* compressed)
{
	if (!str || !compressed)
		return;

	const char* ptrStr = str;
	char* ptrComp = compressed;

	while (*ptrStr != '\0')
	{
		if (!isLetter(*ptrStr))
		{
			std::cout << "Input must be only letters!";
			return;
		}
		
		*ptrComp = *ptrStr;
		ptrComp++;

		unsigned counter = countLetter(ptrStr);
		if (counter != 1)
		{
			char counterToChar[ARRAY_MAX_SIZE + 1];
			char* ptrCount = numberToChar(counter, counterToChar);
			while (*ptrCount)
			{
				*ptrComp = *ptrCount;
				ptrComp++;
				ptrCount++;
			}
		}
	}
	*ptrComp = '\0';

	if (myStrlen(str) == myStrlen(compressed))
		std::cout << str;
	else std::cout << compressed;

}

int main()
{
    char str[ARRAY_MAX_SIZE + 1];
	std::cin >> str;
	char compressed[ARRAY_MAX_SIZE + 1] = {0};
	compressString(str, compressed);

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
