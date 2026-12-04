#include <iostream>

void splitNumbers(const int* arr, int size, int*& posArr, int& posSize, int*& negArr, int& negSize) {
    posSize = 0;
    negSize = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            posSize++;
        } else if (arr[i] < 0) {
            negSize++;
        }
    }
    posArr = (posSize > 0) ? new int[posSize] : nullptr;
    negArr = (negSize > 0) ? new int[negSize] : nullptr;
    int posIndex = 0;
    int negIndex = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            posArr[posIndex++] = arr[i];
        } else if (arr[i] < 0) {
            negArr[negIndex++] = arr[i];
        }
    }
}

void printArray(const int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << (i < size - 1 ? " " : "");
    }
    std::cout << std::endl;
}

int main() {
    int size;
    std::cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];
    }
    int* posArr = nullptr;
    int posSize = 0;
    int* negArr = nullptr;
    int negSize = 0;
    splitNumbers(arr, size, posArr, posSize, negArr, negSize);
    printArray(posArr, posSize);
    printArray(negArr, negSize);
    delete[] arr;
    delete[] posArr;
    delete[] negArr;
}
