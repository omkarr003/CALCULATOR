#include <stdio.h>

#define MAX 10

// function to input matrix
void inputMatrix(int Matrix[MAX][MAX], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &Matrix[i][j]);
        }
    }
}

// function to display matrix
void displayMatrix(int Matrix[MAX][MAX], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("%d\t", Matrix[i][j]);
        }
        printf("\n");
    }
}

// matrix addition
void addMatrix(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

// matrix multiplication
void multiplyMatrix(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2) {
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            result[i][j] = 0;
            for(int k = 0; k < c1; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// matrix transpose
void transposeMatrix(int matrix[MAX][MAX], int transpose[MAX][MAX], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
}

int main() {
    int A[MAX][MAX], B[MAX][MAX], result[MAX][MAX], transpose[MAX][MAX];
    int r1, c1, r2, c2;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of Matrix A:\n");
    inputMatrix(A, r1, c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter elements of Matrix B:\n");
    inputMatrix(B, r2, c2);

    // matrix addition
    if(r1 == r2 && c1 == c2) {
        addMatrix(A, B, result, r1, c1);
        printf("\nMatrix Addition Result:\n");
        displayMatrix(result, r1, c1);
    } else {
        printf("\nMatrix addition not possible (Dimension mismatch).\n");
    }

    // matrix multiplication
    if(c1 == r2) {
        multiplyMatrix(A, B, result, r1, c1, c2);
        printf("\nMatrix Multiplication Result:\n");
        displayMatrix(result, r1, c2);
    } else {
        printf("\nMatrix multiplication not possible (Dimension mismatch).\n");
    }

    // transpose of matrix A
    transposeMatrix(A, transpose, r1, c1);
    printf("\nTranspose of Matrix A:\n");
    displayMatrix(transpose, c1, r1);

    return 0;
}