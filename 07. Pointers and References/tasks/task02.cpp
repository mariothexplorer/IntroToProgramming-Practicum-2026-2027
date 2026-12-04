#include <iostream>

const int MAX_SIZE = 1024;

void getArr(int* arr, const unsigned size){
    for (unsigned i = 0; i < size; ++i){
        std::cin >> *arr;
        arr++;
    }
}

void printArr(int* arr, const unsigned size){
    for (unsigned i = 0; i < size; ++i){
        std::cout<< *arr;
        arr++;
    }
}

int* findMin(int* arr, unsigned size){
    int* min = arr;                     
    arr++;
    for (unsigned i = 1; i < size; ++i) 
    {
        if (*arr < *min)           
        {
            min = arr;
        }
        arr++;
    }
    return min;
}

int* findMax(int* arr, unsigned size){
    int* max = arr;                     
    arr++;
    for (unsigned i = 1; i < size; ++i) 
    {
        if (*arr > *max)           
        {
            max = arr;
        }
        arr++;
    }
    return max;
}

void swap (int* min, int* max){
    int temp = *min;
    *min = *max;
    *max = temp;
}

int main() {
    unsigned size;
    std::cin >> size;
    int arr[MAX_SIZE];
    std::cout<<"\n";
    getArr(arr, size);
    int* min = findMin(arr, size); 
    int* max = findMax(arr, size);   
    swap(min, max);
    std::cout<<"\n";
    printArr(arr, size);
}
