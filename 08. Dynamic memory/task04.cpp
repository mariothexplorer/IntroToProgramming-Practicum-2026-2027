#include <iostream>

unsigned getSize(int number) {
    if (number == 0) {
        return 1;
    }

    unsigned length = 0;
    if (number < 0) {
        length++;
    }
    while (number != 0) {
        number /= 10;
        length++;
    }
    return length;
}

char* intToString(int number) {
    unsigned len = getSize(number);
    char* arr = new char[len + 1]; 
    arr[len] = '\0';
    if (number == 0) {
        arr[0] = '0';
        return arr;
    }
    bool isNegative = number < 0;
    if (isNegative) {
        arr[0] = '-';
    }

    int i = len - 1;
    while (number != 0) {
        int digit = number % 10;
        if (digit < 0) {
            digit = -digit;
        }
        arr[i] = digit + '0'; 
        number /= 10;
        i--;
    }

    return arr;
}

int main() {
    int number;
    std::cin >> number;
    char* result = intToString(number);
    std::cout << result << std::endl;
    delete[] result;
    return 0;
}
