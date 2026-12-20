#include <iostream>

unsigned getCount (unsigned n){
    unsigned cnt = 0;
    if (n == 0){
        cnt = 1; 
    } 
    while (n!=0){
        cnt++;
        n/=10;
    }
    return cnt;
}

unsigned Reverse(unsigned n){
    unsigned newN = 0;
    while (n!=0){
        newN = newN*10 + n%10;
        n/=10;
    }
    return newN;
}

void logic(unsigned n, unsigned k) {
    std::cout<<"Result: ";
    char symbol;
    while (k > 0) {
        unsigned temp = 0;
        if (k >= 3) {
            unsigned digit1 = n % 10;
            unsigned digit2 = (n / 10) % 10;
            unsigned digit3 = (n / 100) % 10;
            temp = digit1 * 100 + digit2 * 10 + digit3;
            if (temp > 255) {
                temp = digit1 * 10 + digit2;
                n /= 100;
                k -= 2;
            }
            else {
                n /= 1000;
                k -= 3;
            }
        }
        else if (k == 2) {
            unsigned digit1 = n % 10;
            unsigned digit2 = (n / 10) % 10;
            temp = digit1 * 10 + digit2;
            k = 0;
        }
        else {
            unsigned digit1 = n % 10;
            temp = digit1;
            k = 0;
        }
        if (temp > 31 && temp < 256) {
            symbol = temp;
            std::cout << symbol;
        }
    }
}

int main() {
    unsigned n, cnt = 0, k;
    do{
        std::cout<<"Type number: ";
        std::cin>>n;
        cnt = getCount(n);
    } while (cnt>9);
    do{
        std::cout<<"Type k: ";
        std::cin>>k;
    } while (k != cnt);
    n = Reverse(n);
    logic(n, k);
}
