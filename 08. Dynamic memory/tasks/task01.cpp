#include <iostream>

void getArr(int* arr, const unsigned size){
    for (unsigned i = 0; i < size; ++i ){
        
        std::cin>>arr[i];
    }
}

unsigned getEvenCnt (const int* arr, const unsigned size){

    unsigned cnt = 0;
    for(unsigned i = 0; i<size; ++i){
        if(arr[i] % 2 == 0){
            cnt++;
        }
    }
    return cnt;
}

void getEven (const int* arr, const unsigned srcSize,  int* even, const unsigned evenSize){
    if (!arr){
        return;
    }
    unsigned j = 0;
    for (unsigned i = 0; i < srcSize; ++i) {
        if (arr[i] % 2 == 0) {
            even[j] = arr[i];
            j++;
        }
    }
}

void printArr(const int* arr, const unsigned size){
    for (unsigned i = 0; i < size; ++i ){
        std::cout<<arr[i] << " "; 
    }
}

int main() 
{
    unsigned size;
    do{
    std::cin>> size;
    }while(size<0);
    int* arr = new int[size];
    getArr(arr, size);
    unsigned evenSize = getEvenCnt(arr, size);
    int* even = new int[evenSize];
    getEven(arr, size, even, evenSize);
    printArr(even, evenSize);
    delete[] arr;
    delete[] even;
}
