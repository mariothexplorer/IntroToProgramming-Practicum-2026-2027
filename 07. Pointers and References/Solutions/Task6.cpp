#include <iostream>

const unsigned MAX_SIZE = 1025;          // 1024 символа + '\0'
const unsigned MAX_RESULT_SIZE = 4096;

unsigned myStrlen(const char* str)
{
    unsigned len = 0;
    while (*str)
    {
        len++;
        str++;
    }
    return len;
}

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

const char* myStrstr(const char* text, const char* pattern)
{
    if (!*pattern)
        return nullptr;

    while (*text)
    {
        if (startsWith(text, pattern))
            return text;

        text++;
    }
    return nullptr;
}

char* copyPart(char* dest, const char* from, const char* to)
{
    while (from < to)
    {
        *dest = *from;
        dest++;
        from++;
    }
    return dest;
}

void replaceAll(const char* text, const char* pattern, const char* replacement, char* result)
{
    unsigned patternLen = myStrlen(pattern);
    unsigned replacementLen = myStrlen(replacement);

    const char* found = myStrstr(text, pattern);
    while (found)
    {
        result = copyPart(result, text, found);
        result = copyPart(result, replacement, replacement + replacementLen);

        text = found + patternLen;
        found = myStrstr(text, pattern);
    }

    result = copyPart(result, text, text + myStrlen(text));
    *result = '\0';
}

int main()
{
    char text[MAX_SIZE];
    char pattern[MAX_SIZE];
    char replacement[MAX_SIZE];
    char result[MAX_RESULT_SIZE];

    std::cin.getline(text, MAX_SIZE);
    std::cin.getline(pattern, MAX_SIZE);
    std::cin.getline(replacement, MAX_SIZE);

    replaceAll(text, pattern, replacement, result);
    std::cout << result << std::endl;
}
