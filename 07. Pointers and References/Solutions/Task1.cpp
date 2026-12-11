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

bool isLetter(char c)
{
    return isLowercase(c) || isUppercase(c);
}

char toLower(char c)
{
    if (isUppercase(c))
        return c - 'A' + 'a';

    return c;
}

unsigned myStrlen(const char* str)
{
    if (!str)
        return 0;

    unsigned len = 0;
    while (*str)
    {
        len++;
        str++;
    }
    return len;
}

bool isPalindrome(const char* str)
{
    unsigned len = myStrlen(str);
    if (len == 0)
        return true;

    const char* left = str;
    const char* right = str + len - 1;

    while (left < right)
    {
        if (!isLetter(*left))
            left++;

        else if (!isLetter(*right))
            right--;

        else
        {
            if (toLower(*left) != toLower(*right))
                return false;

            left++;
            right--;
        }
    }
    return true;
}

int main()
{
    char str[MAX_SIZE];
    std::cin >> str;

    std::cout << std::boolalpha << isPalindrome(str) << std::endl;
}
