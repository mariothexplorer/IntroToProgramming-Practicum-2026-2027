#include <iostream>

int parseDigits(const char* line, int* arr) {
    int size = 0;
    for (int i = 0; line[i] != '\0'; i++) {
        if (line[i] >= '0' && line[i] <= '9') {
            arr[size] = line[i] - '0';
            size++;
        }
    }
    return size;
}

void swapElements(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void partitionArray(int* arr, int size, int pivot) {
    int left = 0;
    int right = size - 1;
    int i = 0;
    while (i <= right) {
        if (arr[i] < pivot) {
            swapElements(arr[left], arr[i]);
            left++;
            i++;
        } else if (arr[i] > pivot) {
            swapElements(arr[i], arr[right]);
            right--;
        } else {
            i++;
        }
    }
}

int main() {
    char line[1000];
    std::cin.getline(line, 1000);
    int arr[1000];
    int size = parseDigits(line, arr);
    int pivot;
    std::cin >> pivot;
    partitionArray(arr, size, pivot);
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << (i < size - 1 ? " " : "");
    }
}
