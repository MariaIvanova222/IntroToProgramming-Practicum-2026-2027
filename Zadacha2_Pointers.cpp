// Zadacha2_Pointers.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t ARRAY_MAX_SIZE = 1028;

void getArray(int arr[], size_t size)
{
    for (unsigned i = 0; i < size; i++)
    {
        std::cin >> arr[i];
    }
}

void printArray(int arr[], size_t size)
{
    for (unsigned i = 0; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
}

int* findMin(int* arr, unsigned size)
{
    if (size == 0) return nullptr;

    int* min = arr;

    for (int i = 0; i < size; i++)
    {
        if (*(arr + i) < *min)
            min = arr + i;
    }
    return min;
}

int* findMax(int* arr, unsigned size)
{
    if (size == 0) return nullptr;

    int* max = arr;

    for(int i = 0; i < size; i++)
    {
        if (*(arr + i) > *max)
            max = arr + i;
    }
    return max;
}

void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    unsigned size;
    do {
        std::cin >> size;
    } while (size < 0 || size > 1028);

    int arr[ARRAY_MAX_SIZE];
    getArray(arr, size);

    int* min = findMin(arr, size);
    int* max = findMax(arr, size);

    swap(min, max);
    printArray(arr, size);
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
