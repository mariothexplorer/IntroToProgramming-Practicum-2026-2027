#include <iostream>

void resize(int*& arr, unsigned size, unsigned& capacity) {
    capacity*= 2;
    int* newArr = new int[capacity];
    for (unsigned i = 0; i < size; ++i) {
        newArr[i] = arr[i];
    }
    delete[] arr;
    arr = newArr;
}

void printArr(int* arr, const unsigned size) {
    for (unsigned i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    unsigned capacity = 2;
    unsigned size = 0;
    int* arr = new int[capacity];
    
    int n;
    std::cin >> n;
    while (n != 0) {
        if (size == capacity) {
            resize(arr, size, capacity);
        }
        arr[size] = n;
        size++;
        std::cin >> n;
    }
    printArr(arr, size);
    std::cout << "Capacity: " << capacity;
    delete[] arr;
}
