#include <iostream>

bool isDigit(char character) {
    return character >= '0' && character <= '9';
}

unsigned countNonDigits(const char* str) {
    if (!str) {
        return 0;
    }
    unsigned cnt = 0;
    for (unsigned i = 0; str[i] != '\0'; ++i) {
        if (!isDigit(str[i])) {
            cnt++;
        }
    }
    return cnt;
}

char* removeDigits(const char* str) {
    if (!str) {
        return nullptr;
    }
    unsigned newLen = countNonDigits(str);
    char* result = new char[newLen + 1];

    unsigned j = 0;
    for (unsigned i = 0; str[i] != '\0'; ++i) {
        if (!isDigit(str[i])) {
            result[j] = str[i];
            j++;
        }
    }
    result[newLen] = '\0';
    return result;
}

int main() {
    char buffer[1024];
    std::cin.getline(buffer, 1024);
    unsigned len = 0;
    while (buffer[len] != '\0') {
        len++;
    }
    char* input = new char[len + 1];
    for (unsigned i = 0; i <= len; ++i) {
        input[i] = buffer[i];
    }
    char* cleaned = removeDigits(input);
    if (cleaned) {
        std::cout << cleaned << std::endl;
    }
    delete[] input;
    delete[] cleaned;
    }
