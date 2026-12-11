#include <iostream>

int** createMatrix(unsigned rows, unsigned cols) {
    int** matrix = new int*[rows];
    for (unsigned i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
    }
    return matrix;
}

int** transpose(int** matrix, unsigned rows, unsigned cols) {
    int** transposed = createMatrix(cols, rows);
    
    for (unsigned i = 0; i < rows; i++) {
        for (unsigned j = 0; j < cols; j++) {
            transposed[j][i] = matrix[i][j];
        }
    }
    
    return transposed;
}

void deleteMatrix(int** matrix, unsigned rows) {
    for (unsigned i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

void getMatrix(int** matrix, unsigned n, unsigned m){
    for (unsigned i = 0; i < n; i++) {
        for (unsigned j = 0; j < m; j++) {
            std::cin >> matrix[i][j];
        }
    }
}

void printMatrix(int** transposed, unsigned n, unsigned m){
     for (unsigned i = 0; i < n; i++) {
        for (unsigned j = 0; j < m; j++) {
            std::cout << transposed[i][j] << (j == m - 1 ? "" : " ");
        }
        std::cout << '\n';
    }
}

int main() {
    unsigned n, m;
    std::cin >> n >> m;
    int** matrix = createMatrix(n, m);
    getMatrix(matrix, n, m);
    int** transposed = transpose(matrix, n, m);
    printMatrix(transposed, m, n);
    deleteMatrix(matrix, n);
    deleteMatrix(transposed, m);
}
