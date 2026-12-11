#include <iostream>

const unsigned MAX_SIZE = 1024;

int* findMin(int* arr, unsigned size)
{
    int* minPtr = arr;
    for (unsigned i = 1; i < size; i++)
    {
        if (*(arr + i) < *minPtr)
            minPtr = arr + i;
    }
    return minPtr;
}

int* findMax(int* arr, unsigned size)
{
    int* maxPtr = arr;
    for (unsigned i = 1; i < size; i++)
    {
        if (*(arr + i) > *maxPtr)
            maxPtr = arr + i;
    }
    return maxPtr;
}

void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void readArray(int* arr, unsigned size)
{
    for (unsigned i = 0; i < size; i++)
        std::cin >> *(arr + i);
}

void printArray(const int* arr, unsigned size)
{
    for (unsigned i = 0; i < size; i++)
        std::cout << *(arr + i) << " ";

    std::cout << std::endl;
}

int main()
{
    unsigned size;
    
    do{
      std::cin >> size;
    } while(size<1 || size>MAX_SIZE);

    int arr[MAX_SIZE];
    readArray(arr, size);

    int* minPtr = findMin(arr, size);
    int* maxPtr = findMax(arr, size);
    swap(minPtr, maxPtr);

    printArray(arr, size);
}
