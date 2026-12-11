#include <iostream>

// 1. Заделяне на динамична матрица
int** allocateMatrix(unsigned rows, unsigned cols) {
    int** matrix = new int*[rows];
    for (unsigned i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
    }
    return matrix;
}

// 2. Прочитане на елементите на матрицата
void readMatrix(int** matrix, unsigned rows, unsigned cols) {
    for (unsigned i = 0; i < rows; i++) {
        for (unsigned j = 0; j < cols; j++) {
            std::cin >> matrix[i][j];
        }
    }
}

// 3. Освобождаване на паметта на матрица
void freeMatrix(int** matrix, unsigned rows) {
    for (unsigned i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

// 4. Премахване на ред r и колона c
void removeRowCol(int**& matrix, unsigned& rows, unsigned& cols, unsigned r, unsigned c) {
    // Проверка за валидни размери и индекси
    if (rows == 0 || cols == 0 || r >= rows || c >= cols) {
        return;
    }

    unsigned newRows = rows - 1;
    unsigned newCols = cols - 1;

    // Ако след премахването не остават редове или колони
    if (newRows == 0 || newCols == 0) {
        freeMatrix(matrix, rows);
        matrix = nullptr;
        rows = 0;
        cols = 0;
        return;
    }

    int** newMatrix = allocateMatrix(newRows, newCols);

    unsigned newI = 0; // Индекс за редовете в новата матрица
    for (unsigned i = 0; i < rows; i++) {
        if (i == r) {
            continue; // Прескачаме ред r
        }

        unsigned newJ = 0; // Индекс за колоните в новата матрица
        for (unsigned j = 0; j < cols; j++) {
            if (j == c) {
                continue; // Прескачаме колона c
            }

            newMatrix[newI][newJ] = matrix[i][j];
            newJ++;
        }
        newI++;
    }

    // Освобождаваме старата матрица
    freeMatrix(matrix, rows);

    // Пренасочваме указателя и обновяваме размерите (подадени са по псевдоним &)
    matrix = newMatrix;
    rows = newRows;
    cols = newCols;
}

// 5. Извеждане на матрицата
void printMatrix(int** matrix, unsigned rows, unsigned cols) {
    for (unsigned i = 0; i < rows; i++) {
        for (unsigned j = 0; j < cols; j++) {
            std::cout << matrix[i][j] << (j + 1 == cols ? "" : " ");
        }
        std::cout << "\n";
    }
}

int main() {
    unsigned n, m;
    if (!(std::cin >> n >> m) || n == 0 || m == 0) {
        return 0;
    }

    int** matrix = allocateMatrix(n, m);
    readMatrix(matrix, n, m);

    unsigned r, c;
    std::cin >> r >> c;

    removeRowCol(matrix, n, m, r, c);

    printMatrix(matrix, n, m);
    freeMatrix(matrix, n);

    return 0;
}
