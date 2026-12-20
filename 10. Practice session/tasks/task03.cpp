#include <iostream>

unsigned* getArr(unsigned n) {
    unsigned* arr = new unsigned[n];
    for (unsigned i = 0; i < n; ++i) {
        do {
            std::cout<<"Enter number " <<i+1 <<": ";
            std::cin >> arr[i];
        } while (arr[i] > 9);
    }
    return arr;
}

void countDigits(const unsigned* arr, unsigned n, unsigned findings[10]) {
    for (unsigned i = 0; i < n; ++i) {
        findings[arr[i]]++;
    }
}

unsigned getMaxHeight(const unsigned findings[10]) {
    unsigned maxH = 0;
    for (unsigned i = 0; i < 10; ++i) {
        if (findings[i] > maxH) {
            maxH = findings[i];
        }
    }
    return maxH;
}

void printHistogram(const unsigned findings[10]) {
    unsigned maxHeight = getMaxHeight(findings);
    std::cout<<"\n";
    for (unsigned row = maxHeight; row >= 1; --row) {
        for (unsigned col = 0; col < 10; ++col) {
            if (findings[col] >= row) {
                std::cout << '*';
            } else {
                std::cout << ' ';
            }
            if (col < 9) {
                std::cout << ' ';
            }
        }
        std::cout << '\n';
    }
    for (unsigned col = 0; col < 10; ++col) {
        std::cout << col << (col < 9 ? " " : "");
    }
    std::cout << '\n';
}

int main() {
    unsigned n;
    do {
        std::cout<<"How many numbers?\nAnswer: ";
        std::cin >> n;
        std::cout<<"\n";
    } while (n == 0 || n > 100);
    unsigned* arr = getArr(n);
    unsigned findings[10]{0};
    countDigits(arr, n, findings);
    printHistogram(findings);
    delete[] arr;
    return 0;
}
