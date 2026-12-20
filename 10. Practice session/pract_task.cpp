// pract_task.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

void readShelves(int** shelves, unsigned* sizes, unsigned n)
{
    for (unsigned i = 0; i < n; i++)
    {
        std::cin >> sizes[i];

        shelves[i] = new int[sizes[i]];

        for (unsigned j = 0; j < sizes[i];j++)
        {
            std::cin >> shelves[i][j];
        }
    }
}

int myStrcmp(const char* first, const char* second)
{
    if (!first || !second)
        return 0;


    while (*first && *second)
    {
        if (*first != *second)
        {
            break;
        }
        first++;
        second++;
    }

    return *first - *second;
}

void addBox(int*& shelf, unsigned& size, int weight)
{
    int* newShelf = new int[size + 1];

    for (unsigned i = 0; i < size; i++)
    {
        newShelf[i] = shelf[i];
    }

    newShelf[size] = weight;

    delete[] shelf;
    shelf = newShelf;
    size++;
}

int totalWeight(const int* shelf, unsigned size)
{
    int sum = 0;
    for (unsigned i = 0; i < size; i++)
    {
        sum += shelf[i];
    }

    return sum;
}

void sortOrder(unsigned* order, const int* totals, unsigned n)
{
    for (unsigned i = 0; i < n - 1; i++)
    {
        for (unsigned j = 0; j < n - 1 - i; j++)
        {
            if (totals[order[j + 1]] > totals[order[j]]) // 1 2 3 4
            {
                unsigned temp = order[j];
                order[j] = order[j + 1];
                order[j + 1] = temp;
            }
        }
    }
}

void printShelves(int** shelves, const unsigned* sizes, unsigned n)
{
    int* totals = new int[n];
    unsigned* order = new unsigned[n];

    for (unsigned i = 0; i < n; i++)
    {
        totals[i] = totalWeight(shelves[i], sizes[i]);
        order[i] = i;
    }

    sortOrder(order, totals, n);

    for (unsigned i = 0; i < n; i++)
    {
        unsigned s = order[i];
        std::cout << "Shelf " << s << " [" << totals[s] << "]: ";

        for (unsigned j = 0; j < sizes[s]; j++)
        {
            std::cout << " " << shelves[s][j];
        }

        std::cout << std::endl;

    }
    std::cout << std::endl;

    delete[] order;
    delete[] totals;

}

void removeBox(int*& shelf, unsigned& size, unsigned index)
{
    int* newShelf = new int[size - 1];

    for (unsigned i = 0, j = 0; i < size; i++)
    {
        if (i != index)
        {
            newShelf[j] = shelf[j];
            j++;
        }
    }

    delete[] shelf;
    shelf = newShelf;
    size--;
}

void deleteShelves(int** shelves, unsigned* sizes, unsigned n)
{
    for (unsigned i = 0; i < n; i++)
    {
        delete[] shelves[i];
    }

    delete[] shelves;
    delete[] sizes;
}

int main()
{
    unsigned n;

    do {
        std::cin >> n;
    } while (n < 1);

    int** shelves = new int* [n];
    unsigned* sizes = new unsigned[n];

    readShelves(shelves, sizes, n);

    char command[16];
    std::cin >> command;

    while (myStrcmp(command, "end") != 0)
    {
        unsigned s;
        std::cin >> s;

        if (myStrcmp(command, "add") == 0)
        {
            int weight;
            std::cin >> weight;

            if (s < n)
            {
                addBox(shelves[s],sizes[s],weight);
                printShelves(shelves, sizes, n);
            }
            else
            {
                std::cout << "Invalid index" << std::endl;
            }

        }
        else if (myStrcmp(command, "remove") == 0)
        {
            unsigned index;
            std::cin >> index;

            if (s < n && index < sizes[s])
            {
                removeBox(shelves[s], sizes[s], index);
                printShelves(shelves, sizes, n);
            }
            else
            {
                std::cout << "Invalid index" << std::endl;
            }
        }
        else
        {
            std::cout << "Invalid command. Try again." << std::endl;
        }

        std::cin >> command;
    }

    deleteShelves(shelves, sizes, n);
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
