#include <iostream>

unsigned myStrlen(const char* str) {
    unsigned len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

void myStrcpy(char* dest, const char* src) {
    unsigned i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

char* readExactWord() {
    char buffer[1024];
    std::cin >> buffer;
    unsigned len = myStrlen(buffer);
    char* word = new char[len + 1];
    myStrcpy(word, buffer);

    return word;
}

char** readWords(unsigned n) {
    char** words = new char*[n];
    for (unsigned i = 0; i < n; i++) {
        words[i] = readExactWord();
    }
    return words;
}

int myStrcmp(const char* s1, const char* s2) {
    unsigned i = 0;
    while (s1[i] != '\0' && s1[i] == s2[i]) {
        i++;
    }
    return (unsigned char)s1[i] - (unsigned char)s2[i];
}

void sortWords(char** words, unsigned n) {
    for (unsigned i = 0; i < n - 1; i++) {
        for (unsigned j = 0; j < n - i - 1; j++) {
            if (myStrcmp(words[j], words[j + 1]) > 0) {
                char* temp = words[j];
                words[j] = words[j + 1];
                words[j + 1] = temp;
            }
        }
    }
}

void printWords(char** words, unsigned n) {
    for (unsigned i = 0; i < n; i++) {
        std::cout << words[i] << "\n";
    }
}

void freeWords(char** words, unsigned n) {
    for (unsigned i = 0; i < n; i++) {
        delete[] words[i];
    }
    delete[] words;
}

int main() {
    unsigned n;
    char** words = readWords(n);
    sortWords(words, n);
    printWords(words, n);
    freeWords(words, n);
}
