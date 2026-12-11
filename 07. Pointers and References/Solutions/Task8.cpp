#include <iostream>

const unsigned MAX_WORDS = 100;
const unsigned MAX_WORD_SIZE = 32; // 31 символа + '\0'

int myStrcmp(const char* a, const char* b)
{
    while (*a && *a == *b)
    {
        a++;
        b++;
    }
    return *a - *b;
}

void sortWords(const char* ptrs[], unsigned n)
{
    for (unsigned i = 0; i < n - 1; i++)
    {
        for (unsigned j = 0; j < n - 1 - i; j++)
        {
            if (myStrcmp(ptrs[j], ptrs[j + 1]) > 0)
            {
                const char* temp = ptrs[j];
                ptrs[j] = ptrs[j + 1];
                ptrs[j + 1] = temp;
            }
        }
    }
}

int main()
{
    unsigned n;
    do
    {
        std::cin >> n;
    } while (n < 1 || n > MAX_WORDS);

    char words[MAX_WORDS][MAX_WORD_SIZE];
    const char* ptrs[MAX_WORDS];

    for (unsigned i = 0; i < n; i++)
    {
        std::cin >> words[i];
        ptrs[i] = words[i];
    }

    sortWords(ptrs, n);

    for (unsigned i = 0; i < n; i++)
        std::cout << ptrs[i] << " ";

    std::cout << std::endl;
}
