#include <iostream>

const unsigned MAX_SIZE = 1025; // 1024 символа + '\0'

char toLower(char c)
{
    if (c >= 'A' && c <= 'Z')
        return c - 'A' + 'a';

    return c;
}

bool isWordChar(char c)
{
    return c != ' ' && c != '\0';
}

const char* skipSpaces(const char* str)
{
    while (*str == ' ')
        str++;

    return str;
}

unsigned wordLength(const char* word)
{
    unsigned len = 0;
    while (isWordChar(*(word + len)))
        len++;

    return len;
}

bool sameWord(const char* a, const char* b)
{
    while (isWordChar(*a) && isWordChar(*b))
    {
        if (toLower(*a) != toLower(*b))
            return false;

        a++;
        b++;
    }
    return !isWordChar(*a) && !isWordChar(*b);
}

unsigned countOccurrences(const char* str, const char* word)
{
    unsigned count = 0;
    str = skipSpaces(str);

    while (*str)
    {
        if (sameWord(str, word))
            count++;

        str += wordLength(str);
        str = skipSpaces(str);
    }
    return count;
}

const char* mostFrequentWord(const char* str)
{
    const char* best = nullptr;
    unsigned bestCount = 0;
    const char* current = skipSpaces(str);

    while (*current)
    {
        unsigned count = countOccurrences(str, current);
        if (count > bestCount)
        {
            bestCount = count;
            best = current;
        }

        current += wordLength(current);
        current = skipSpaces(current);
    }
    return best;
}

void printWord(const char* word)
{
    while (isWordChar(*word))
    {
        std::cout << toLower(*word);
        word++;
    }
    std::cout << std::endl;
}

int main()
{
    char str[MAX_SIZE];
    std::cin.getline(str, MAX_SIZE);

    const char* word = mostFrequentWord(str);
    if (word)
        printWord(word);
}
