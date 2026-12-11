#include <iostream>

const unsigned MAX_SIZE = 501;              // 500 цифри + '\0'
const unsigned MAX_RESULT_SIZE = 1001;      // произведението има най-много 1000 цифри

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

void reverse(char* begin, char* end)
{
    while (begin < end)
    {
        end--;

        char temp = *begin;
        *begin = *end;
        *end = temp;

        begin++;
    }
}

unsigned charToDigit(char ch)
{
    return ch - '0';
}

void add(const char* firstNum, const char* secondNum, char* result)
{
    const char* firstNumPtr = firstNum + myStrlen(firstNum) - 1;
    const char* secondNumPtr = secondNum + myStrlen(secondNum) - 1;
    char* write = result;
    unsigned carry = 0;

    while (firstNumPtr >= firstNum || secondNumPtr >= secondNum || carry)
    {
        unsigned sum = carry;
        if (firstNumPtr >= firstNum)
        {
            sum += charToDigit(*firstNumPtr);
            firstNumPtr--;
        }
        if (secondNumPtr >= secondNum)
        {
            sum += charToDigit(*secondNumPtr);
            secondNumPtr--;
        }

        *write = '0' + sum % 10;
        carry = sum / 10;
        write++;
    }

    *write = '\0';
    reverse(result, write);
}

void accumulateProducts(const char* firstNum, unsigned lenA,
                        const char* secondNum, unsigned lenB,
                        unsigned* digits)
{
    for (unsigned i = 0; i < lenA; i++)
    {
        for (unsigned j = 0; j < lenB; j++)
        {
            unsigned dA = charToDigit(*(firstNum + lenA - 1 - i));
            unsigned dB = charToDigit(*(secondNum + lenB - 1 - j));
            digits[i + j] += dA * dB;
        }
    }
}

void normalizeCarries(unsigned* digits, unsigned len)
{
    for (unsigned i = 0; i < len - 1; i++)
    {
        digits[i + 1] += digits[i] / 10;
        digits[i] %= 10;
    }
}

void multiply(const char* firstNum, const char* secondNum, char* result)
{
    unsigned lenA = myStrlen(firstNum);
    unsigned lenB = myStrlen(secondNum);
    unsigned len = lenA + lenB;
    unsigned digits[MAX_RESULT_SIZE]{0};

    accumulateProducts(firstNum, lenA, secondNum, lenB, digits);
    normalizeCarries(digits, len);

    while (len > 1 && digits[len - 1] == 0)
    {
        len--;
    }

    for (unsigned i = 0; i < len; i++)
    {
        *(result + i) = '0' + digits[i];
    }

    *(result + len) = '\0';
    reverse(result, result + len);
}

int main()
{
    char firstNum[MAX_SIZE];
    char secondNum[MAX_SIZE];
    char sum[MAX_SIZE + 1];
    char product[MAX_RESULT_SIZE];

    std::cin >> firstNum >> secondNum;

    add(firstNum, secondNum, sum);
    multiply(firstNum, secondNum, product);

    std::cout << sum << std::endl;
    std::cout << product << std::endl;
}
