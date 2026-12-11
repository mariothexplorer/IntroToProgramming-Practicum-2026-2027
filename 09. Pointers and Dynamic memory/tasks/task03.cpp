#include <iostream>

const unsigned MAX_LEN = 1024;

unsigned countWords(const char* text) {
    unsigned count = 0;
    bool inWord = false;
    for (unsigned i = 0; text[i] != '\0'; i++) {
        if (text[i] != ' ') {
            if (!inWord) {
                count++;
                inWord = true;
            }
        } else {
            inWord = false;
        }
    }
    return count;
}

char** split(const char* text, unsigned& count) {
    count = countWords(text);
    if (count == 0) {
        return nullptr;
    }
    char** words = new char*[count];
    unsigned wordIdx = 0;
    unsigned i = 0;
    while (text[i] != '\0') {
        while (text[i] == ' ') {
            i++;
        }
        if (text[i] == '\0') {
            break;
        }
        unsigned start = i;
        while (text[i] != ' ' && text[i] != '\0') {
            i++;
        }
        unsigned len = i - start;
        words[wordIdx] = new char[len + 1];
        for (unsigned j = 0; j < len; j++) {
            words[wordIdx][j] = text[start + j];
        }
        words[wordIdx][len] = '\0';
        wordIdx++;
    }
    return words;
}

void deleteWords(char** words, unsigned count) {
    if (words == nullptr) return;
    for (unsigned i = 0; i < count; i++) {
        delete[] words[i];
    }
    delete[] words;
}

int main() {
    char text[MAX_LEN];
    std::cin.getline(text, MAX_LEN);
    unsigned count = 0;
    char** words = split(text, count);
    std::cout << count << '\n';
    for (unsigned i = 0; i < count; i++) {
        std::cout << words[i] << '\n';
    }
    deleteWords(words, count);
}
