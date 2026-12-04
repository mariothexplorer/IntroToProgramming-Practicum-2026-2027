#include <iostream>

void getArr(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];
    }
}

bool contains(const int* arr, int size, int element) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == element) {
            return true;
        }
    }
    return false;
}

void addUnique(const int* source, int sourceSize, int* dest, int& destSize) {
    for (int i = 0; i < sourceSize; i++) {
        if (!contains(dest, destSize, source[i])) {
            dest[destSize] = source[i];
            destSize++;
        }
    }
}

int* getUniqueElements(const int* arr1, int size1, const int* arr2, int size2, int& resultSize) {
    int* temp = new int[size1 + size2];
    resultSize = 0;
    addUnique(arr1, size1, temp, resultSize);
    addUnique(arr2, size2, temp, resultSize);
    int* result = new int[resultSize];
    for (int i = 0; i < resultSize; i++) {
        result[i] = temp[i];
    }
    delete[] temp;
    return result;
}

int main() {
    int size1;
    std::cout<<"Size of first: ";
    std::cin >> size1;
    int* arr1 = new int[size1];
    getArr(arr1, size1);
    int size2;
    std::cout<<"\n";
    std::cout<<"Size of second: ";
    std::cin >> size2;
    int* arr2 = new int[size2];
    getArr(arr2, size2);
    std::cout<<"\nResult:\n";
    int resultSize = 0;
    int* result = getUniqueElements(arr1, size1, arr2, size2, resultSize);
    for (int i = 0; i < resultSize; i++) {
        std::cout << result[i] << (i < resultSize - 1 ? " " : "");
    }
    delete[] arr1;
    delete[] arr2;
    delete[] result;
}
