#include <iostream>

const unsigned MAX_SIZE = 1025; // 1024 символа + '\0'

unsigned countDigits(unsigned n)
{
    unsigned count = 1;
    while (n >= 10)
    {
        n /= 10;
        count++;
    }
    return count;
}

unsigned runLength(const char* str)
{
    unsigned len = 1;
    while (*(str + len) == *str)
        len++;

    return len;
}

char* writeNumber(char* dest, unsigned n)
{
    unsigned digits = countDigits(n);

    for (unsigned i = digits; i > 0; i--)
    {
        *(dest + i - 1) = '0' + n % 10;
        n /= 10;
    }
    return dest + digits;
}

void myStrcpy(char* dest, const char* src)
{
    while (*src)
    {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

void compress(const char* str, char* result)
{
    const char* read = str;
    char* write = result;

    while (*read)
    {
        unsigned run = runLength(read);
        *write = *read;
        write++;

        if (run > 1)
            write = writeNumber(write, run);

        read += run;
    }
    *write = '\0';

    if (write - result >= read - str)
        myStrcpy(result, str);
}

int main()
{
    char str[MAX_SIZE];
    char result[MAX_SIZE];
    std::cin >> str;

    compress(str, result);
    std::cout << result << std::endl;
}
