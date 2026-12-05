#include <stdio.h> 

  

int main() { 

    int matrix[10][10], transpose[10][10]; 

    int rows, cols, i, j; 

  

    // Input matrix dimensions 

    printf("Enter number of rows and columns (max 10x10): "); 

    scanf("%d %d", &rows, &cols); 

  

    // Input elements of the original matrix 

    printf("\nEnter elements of the matrix (%dx%d):\n", rows, cols); 

    for (i = 0; i < rows; i++) { 

        for (j = 0; j < cols; j++) { 

            printf("Element [%d][%d]: ", i, j); 

            scanf("%d", &matrix[i][j]); 

        } 

    } 

  

    // Compute transpose by interchanging rows and columns 

    for (i = 0; i < rows; i++) { 

        for (j = 0; j < cols; j++) { 

            transpose[j][i] = matrix[i][j]; 

        } 

    } 

  

    // Display the Original Matrix 

    printf("\nOriginal Matrix (%dx%d):\n", rows, cols); 

    for (i = 0; i < rows; i++) { 

        for (j = 0; j < cols; j++) { 

            printf("%d\t", matrix[i][j]); 

        } 

        printf("\n"); 

    } 

  

    // Display the Transposed Matrix (dimensions become cols x rows) 

    printf("\nTranspose of the Matrix (%dx%d):\n", cols, rows); 

    for (i = 0; i < cols; i++) { 

        for (j = 0; j < rows; j++) { 

            printf("%d\t", transpose[i][j]); 

        } 

        printf("\n"); 

    } 

  

    return 0; 

} 
