#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10

void inputMatrix(int *matrix, int rows, int cols) {
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter element at position [%d][%d]: ", i + 1, j + 1);
            scanf("%d", (matrix + i * cols + j));
        }
    }
}

void displayMatrix(int *matrix, int rows, int cols) {
    printf("The matrix is:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", *(matrix + i * cols + j));
        }
        printf("\n");
    }
}

void matrixMultiplication(int *matrix1, int *matrix2, int *result, int rows1, int cols1, int rows2, int cols2) {
    if (cols1 != rows2) {
        printf("Matrix multiplication not possible: Number of columns in the first matrix should be equal to the number of rows in the second matrix.\n");
        return;
    }

    for (int i = 0; i < rows1; i++) {
        for (int j = 0; j < cols2; j++) {
            *(result + i * cols2 + j) = 0;
            for (int k = 0; k < cols1; k++) {
                *(result + i * cols2 + j) += (*(matrix1 + i * cols1 + k)) * (*(matrix2 + k * cols2 + j));
            }
        }
    }
}

void matrixProduct(int *matrix1, int *matrix2, int *result, int rows1, int cols1, int rows2, int cols2) {
    matrixMultiplication(matrix1, matrix2, result, rows1, cols1, rows2, cols2);
}

int main() {
    int matrix1[MAX_ROWS][MAX_COLS];
    int matrix2[MAX_ROWS][MAX_COLS];
    int result[MAX_ROWS][MAX_COLS];
    int rows1, cols1, rows2, cols2;

    printf("Enter the number of rows for matrix 1 (max %d): ", MAX_ROWS);
    scanf("%d", &rows1);

    printf("Enter the number of columns for matrix 1 (max %d): ", MAX_COLS);
    scanf("%d", &cols1);

    printf("Enter the number of rows for matrix 2 (max %d): ", MAX_ROWS);
    scanf("%d", &rows2);

    printf("Enter the number of columns for matrix 2 (max %d): ", MAX_COLS);
    scanf("%d", &cols2);

    if (cols1 != rows2 || rows1 > MAX_ROWS || cols1 > MAX_COLS || rows2 > MAX_ROWS || cols2 > MAX_COLS || rows1 <= 0 || cols1 <= 0 || rows2 <= 0 || cols2 <= 0) {
        printf("Invalid input for matrix dimensions or multiplication not possible.\n");
        return 1;
    }

    printf("Enter elements of matrix 1:\n");
    inputMatrix(&matrix1[0][0], rows1, cols1);

    printf("Enter elements of matrix 2:\n");
    inputMatrix(&matrix2[0][0], rows2, cols2);

    matrixProduct(&matrix1[0][0], &matrix2[0][0], &result[0][0], rows1, cols1, rows2, cols2);

    printf("Resultant matrix after multiplication:\n");
    displayMatrix(&result[0][0], rows1, cols2);

    return 0;
}
