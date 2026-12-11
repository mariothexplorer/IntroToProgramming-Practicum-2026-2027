#include <iostream>

const unsigned MAX_SIZE = 1025; // 1024 символа + '\0'

unsigned myStrlen(const char* str)
{
    unsigned len = 0;
    while (str[len] != '\0')
        len++;

    return len;
}

void reverseWords(const char* str, char* result)
{
    unsigned len = myStrlen(str);
    unsigned i = len;
    unsigned write = 0;

    while (i > 0)
    {
        i--;

        // Пропускаме интервалите отдясно наляво
        while (str[i] == ' ')
        {
            if (i == 0)
                break;
            i--;
        }

        if (i == 0 && str[i] == ' ')
            break;

        // Намираме края на текущата дума
        unsigned wordEnd = i;

        // Връщаме се назад до началото на думата
        while (i > 0 && str[i - 1] != ' ')
            i--;

        unsigned wordStart = i;

        // Ако вече има записана дума, слагаме един интервал
        if (write > 0)
            result[write++] = ' ';

        // Копираме думата отляво надясно
        for (unsigned k = wordStart; k <= wordEnd; k++)
            result[write++] = str[k];
    }

    result[write] = '\0';
}

int main()
{
    char str[MAX_SIZE];
    char result[MAX_SIZE];

    std::cin.getline(str, MAX_SIZE);

    reverseWords(str, result);
    std::cout << result << std::endl;
}
