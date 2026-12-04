#include <iostream>

unsigned myStrlen(const char* str) {
    if (!str) {
        return 0;
    }
    unsigned len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

char* replaceChar(const char* str, char target, char replacement) {
    if (!str) {
        return nullptr;
    }
    unsigned len = myStrlen(str);
    char* result = new char[len + 1];
    for (unsigned i = 0; i < len; ++i) {
        if (str[i] == target) {
            result[i] = replacement;
        } else {
            result[i] = str[i];
        }
    }
    result[len] = '\0';
    return result;
}

int main() {
    char buffer[1024];
    std::cin >> buffer;
    unsigned len = myStrlen(buffer);
    char* input = new char[len + 1];
    for (unsigned i = 0; i <= len; ++i) { 
        input[i] = buffer[i];
    }
    char target, replacement;
    std::cin >> target >> replacement;
    char* modified = replaceChar(input, target, replacement);
    if (modified) {
        std::cout << modified << std::endl;
    }
    delete[] input;
    delete[] modified;
}
