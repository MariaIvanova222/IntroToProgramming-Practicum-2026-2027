// Zadacha6_Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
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


const char* myStrstr(const char* text, const char* pattern)
{

    const char* textPtr = text;
    
    while (*textPtr != '\0')
    {
        const char* patternPtr = pattern;
        const char* currentPosition = textPtr;;

        while (*textPtr == *patternPtr && *textPtr != '\0')
        {
            textPtr++;
            patternPtr++;
        }
        if (*patternPtr == '\0') return currentPosition;
        else
        {
            textPtr = currentPosition;
        }
        textPtr++;
    }
    return nullptr;
}

void replaceStr(const char* text, const char* pattern, const char* replacement, char* result)
{
    if (!text || !pattern || !replacement || !result)
    {
        return;
    }

    const char* textPtr = text;
    char* resultPtr = result;
   

    while (*textPtr != '\0')
    {
        const char* nextEncounter = myStrstr(textPtr, pattern);
        if (nextEncounter != nullptr)
        {
            while (textPtr != nextEncounter)
            {
                *resultPtr = *textPtr;
                resultPtr++;
                textPtr++;
            }

            const char* patternPtr = pattern;
            const char* repPtr = replacement;

            while (*patternPtr || *repPtr)
            {
                *resultPtr = *repPtr;
                resultPtr++;
                repPtr++;

                if (*repPtr != '\0')
                {
                    while (*repPtr)
                    {
                        *resultPtr = *repPtr;
                        repPtr++;
                        resultPtr++;
                    }
                }
                if (*patternPtr != '\0')
                {
                    while (*patternPtr)
                    {
                        textPtr++;
                        patternPtr++;
                    }
                }
            }
        }
        else
        {
            while (*textPtr)
            {
                *resultPtr = *textPtr;
                resultPtr++;
                textPtr++;
            }
        }
    }
    *resultPtr = '\0';
    std::cout << result;
}

int main()
{
    char text[ARRAY_MAX_SIZE + 1] = "the cat sat on the mat";
    char pattern[ARRAY_MAX_SIZE + 1];
    char replacement[ARRAY_MAX_SIZE + 1];
    char result[ARRAY_MAX_SIZE + 1];

   // std::cin >> text;
    std::cin >> pattern;
    std::cin >> replacement;
    replaceStr(text, pattern, replacement, result);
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
