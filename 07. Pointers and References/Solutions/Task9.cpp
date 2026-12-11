#include <iostream>

const unsigned MAX_SIZE = 1025; // 1024 символа + '\0'

bool isLowercase(char c)
{
    return c >= 'a' && c <= 'z';
}

bool isUppercase(char c)
{
    return c >= 'A' && c <= 'Z';
}

char shift(char c, int offset)
{
    char base = isUppercase(c) ? 'A' : 'a';
    return base + ((c - base + offset) % 26 + 26) % 26;
}

void vigenere(char* text, const char* key)
{
    const char* k = key;

    while (*text)
    {
        if (isLowercase(*text) || isUppercase(*text))
        {
            int offset = *k - 'a';
            *text = shift(*text, offset);

            k++;
            if (!*k)
                k = key;
        }
        text++;
    }
}

int main()
{
    char text[MAX_SIZE];
    char key[MAX_SIZE];

    std::cin.getline(text, MAX_SIZE);
    std::cin.getline(key, MAX_SIZE);

    vigenere(text, key);
    std::cout << text << std::endl;
}
