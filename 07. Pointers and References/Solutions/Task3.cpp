#include <iostream>

const unsigned MAX_SIZE = 1025; // 1024 символа + '\0'

bool startsWith(const char* text, const char* pattern)
{
    while (*pattern)
    {
        if (*text != *pattern)
            return false;

        text++;
        pattern++;
    }
    return true;
}

bool contains(const char* text, const char* pattern)
{
    if (!text || !pattern)
        return false;

    while (*text)
    {
        if (startsWith(text, pattern))
            return true;

        text++;
    }
    return !*pattern;
}

int main()
{
    char text[MAX_SIZE];
    char pattern[MAX_SIZE];
    std::cin >> text >> pattern;

    std::cout << std::boolalpha << contains(text, pattern) << std::endl;
}
