#include <iostream>

int** getPascal(const unsigned int n) {
    int** matrix = new int*[n];
    for (unsigned i = 0; i < n; i++) {
        matrix[i] = new int[i + 1];
    }
    return matrix;
}

void fillPascal(int** matrix, const unsigned int n) {
    for (unsigned i = 0; i < n; i++) {
        matrix[i][0] = 1; 
        matrix[i][i] = 1;
        for (unsigned j = 1; j < i; j++) {
            matrix[i][j] = matrix[i - 1][j - 1] + matrix[i - 1][j];
        }
    }
}

void printPascal(int** matrix, const unsigned int n) {
    for (unsigned i = 0; i < n; i++) {
        for (unsigned j = 0; j <= i; j++) {
            std::cout << matrix[i][j] << (j == i ? "" : " ");
        }
        std::cout << "\n";
    }
}

void freePascal(int** matrix, const unsigned int n) {
    for (unsigned i = 0; i < n; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

int main() {
    unsigned n;
    if (!(std::cin >> n) || n == 0) {
        return 0;
    }
    int** matrix = getPascal(n);
    fillPascal(matrix, n);
    printPascal(matrix, n);
    freePascal(matrix, n);
}
