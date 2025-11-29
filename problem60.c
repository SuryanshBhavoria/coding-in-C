#include <stdio.h>
// To print the transpose of matrices
int main() {
    int r, c;
    int A[10][10], B[10][10];

    printf("Enter rows and columns of the matrices: ");
    scanf("%d %d", &r, &c);

    // Input Matrix A
    printf("Enter elements of Matrix A:\n");
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Input Matrix B
    printf("Enter elements of Matrix B:\n");
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Print Transpose of Matrix A
    printf("Transpose of Matrix A:\n");
    for(int i = 0; i < c; i++) {
        for(int j = 0; j < r; j++) {
            printf("%d ", A[j][i]);
        }
        printf("\n");
    }

    // Print Transpose of Matrix B
    printf("Transpose of Matrix B:\n");
    for(int i = 0; i < c; i++) {
        for(int j = 0; j < r; j++) {
            printf("%d ", B[j][i]);
        }
        printf("\n");
    }

    return 0;
}
