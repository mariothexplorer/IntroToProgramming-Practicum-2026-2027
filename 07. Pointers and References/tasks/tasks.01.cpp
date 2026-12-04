
#include <iostream>

const int MAX_SIZE = 1025;

void makeLower(char* str) {
    if(str == nullptr){
        return;
    }
    while (*str != '\0') {
        if (*str >= 'A' && *str <= 'Z') {
            *str = *str + 'a' - 'A';       
        }
        str++;
    }
}

bool isLetter(const char c) {
    return (c >= 'a' && c <= 'z');
}

bool isPol(char* left, char* right) {
    
    while (*right != '\0') {
        right++;
    }
    if (right > left) {
        right--;
    }
    while (left < right) {
        while (left < right && !isLetter(*left)) {
            left++;
        }
        while (left < right && !isLetter(*right)) {
            right--;
        }
        if (*left != *right) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main() {
    char str[MAX_SIZE];
    std::cin.getline(str, MAX_SIZE);
    makeLower(str);
    std::cout << std::boolalpha << isPol(str, str);
}
