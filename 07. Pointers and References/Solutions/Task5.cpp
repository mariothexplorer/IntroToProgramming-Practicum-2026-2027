#include <iostream>

const unsigned MAX_SIZE = 1025; // 1024 символа + '\0'

bool isWordChar(char c)
{
    return c != ' ' && c != '\0';
}

unsigned wordLength(const char* word)
{
    unsigned len = 0;
    while (isWordChar(*(word + len)))
        len++;

    return len;
}

const char* skipSpaces(const char* str)
{
    while (*str == ' ')
        str++;

    return str;
}

unsigned countWords(const char* str)
{
    unsigned count = 0;
    str = skipSpaces(str);

    while (*str)
    {
        count++;
        str += wordLength(str);
        str = skipSpaces(str);
    }
    return count;
}

const char* longestWord(const char* str)
{
    const char* longest = nullptr;
    unsigned maxLen = 0;
    str = skipSpaces(str);

    while (*str)
    {
        unsigned len = wordLength(str);
        if (len > maxLen)
        {
            maxLen = len;
            longest = str;
        }

        str += len;
        str = skipSpaces(str);
    }
    return longest;
}

void printWord(const char* word)
{
    while (isWordChar(*word))
    {
        std::cout << *word;
        word++;
    }
    std::cout << std::endl;
}

int main()
{
    char str[MAX_SIZE];
    std::cin.getline(str, MAX_SIZE);

    std::cout << countWords(str) << std::endl;

    const char* longest = longestWord(str);
    if (longest)
        printWord(longest);
}
