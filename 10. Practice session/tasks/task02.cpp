#include <iostream>

int countBits(int n) {
    int len = 0;
    while (n > 0) {
        len++;
        n /= 2;
    }
    return len;
}

void reverse(char* start, char* end) {
    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

char* toBinary(int n) {
    int len = countBits(n);
    char* binary = new char[len + 1];
    char* ptr = binary;
    while (n > 0) {
        *ptr = (n % 2) + '0';
        ptr++;
        n /= 2;
    }
    *ptr = '\0';
    reverse(binary, ptr - 1);
    return binary;
}

void find(const char* binary, char& max_digit, int& max_len) {
    max_digit = *binary;
    max_len = 1;
    char curr_digit = *binary;
    int curr_len = 1;
    for (const char* p = binary + 1; *p != '\0'; p++) {
        if (*p == curr_digit) {
            curr_len++;
            if (curr_len > max_len) {
                max_len = curr_len;
                max_digit = curr_digit;
            }
        } else {
            curr_digit = *p;
            curr_len = 1;
        }
    }
}

int main() {
    int n;
    std::cin >> n;
    char* binary = toBinary(n);
    char max_digit;
    int max_len;
    find(binary, max_digit, max_len);
    std::cout << max_digit << " -> " << max_len;
    delete[] binary;
}
