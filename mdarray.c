#include <stdio.h> 

  

int main() { 

    int matA[10][10], matB[10][10], result[10][10]; 

    int r1, c1, r2, c2; 

    int i, j, k; 

  

    // Input dimensions of Matrix A 

    printf("Enter rows and columns for Matrix A: "); 

    scanf("%d %d", &r1, &c1); 

  

    // Input dimensions of Matrix B 

    printf("Enter rows and columns for Matrix B: "); 

    scanf("%d %d", &r2, &c2); 

  

    // Rule of Matrix Multiplication: Columns of A must equal Rows of B 

    if (c1 != r2) { 

        printf("\nError: Matrix multiplication not possible!\n"); 

        printf("Columns of Matrix A (%d) must equal Rows of Matrix B (%d).\n", c1, r2); 

        return 1; // Exit the program early 

    } 

  

    // Input elements of Matrix A 

    printf("\nEnter elements of Matrix A (%dx%d):\n", r1, c1); 

    for (i = 0; i < r1; i++) { 

        for (j = 0; j < c1; j++) { 

            printf("A[%d][%d]: ", i, j); 

            scanf("%d", &matA[i][j]); 

        } 

    } 

  

    // Input elements of Matrix B 

    printf("\nEnter elements of Matrix B (%dx%d):\n", r2, c2); 

    for (i = 0; i < r2; i++) { 

        for (j = 0; j < c2; j++) { 

            printf("B[%d][%d]: ", i, j); 

            scanf("%d", &matB[i][j]); 

        } 

    } 

  

    // Initialize all elements of result matrix to 0 

    for (i = 0; i < r1; i++) { 

        for (j = 0; j < c2; j++) { 

            result[i][j] = 0; 

        } 

    } 

  

    // Multiply Matrix A and Matrix B using 3 nested loops 

    for (i = 0; i < r1; i++) {          // Iterates through rows of A 

        for (j = 0; j < c2; j++) {      // Iterates through columns of B 

            for (k = 0; k < c1; k++) {  // Multiplies and adds corresponding elements 

                result[i][j] += matA[i][k] * matB[k][j]; 

            } 

        } 

    } 

  

    // Display the Resultant Matrix (dimensions: r1 x c2) 

    printf("\nResultant Matrix (%dx%d):\n", r1, c2); 

    for (i = 0; i < r1; i++) { 

        for (j = 0; j < c2; j++) { 

            printf("%d\t", result[i][j]); 

        } 

        printf("\n"); 

    } 

  

    return 0; 

}
