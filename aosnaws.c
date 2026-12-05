#include <stdio.h>

// Define a structure for an Employee
struct Employee {
    int id;
    char name[50];      // Concept 1: Array within a structure (character array for name)
    float salaries[3];  // Concept 1: Array within a structure (3 months' salaries)
};

int main() {
    // Concept 2: Array of structures (to store 5 employees)
    struct Employee emp[5];
    int i, j;

    // Input details for 5 employees
    printf("     Details of 5 Employees    \n");
    for (i = 0; i < 5; i++) {
        printf("\n  Employee %d  \n", i + 1);
        
        printf("Enter ID: ");
        scanf("%d", &emp[i].id);
        
        printf("Enter Name: ");
        scanf(" %[^\n]", emp[i].name);
        
        printf("Enter salaries for last 3 months:\n");
        for (j = 0; j < 3; j++) {
            printf("  Month %d: ", j + 1);
            scanf("%f", &emp[i].salaries[j]);
        }
    }

    // Display details of all 5 employees
    printf("\n......Employee Details.......\n");
    for (i = 0; i < 5; i++)
      {
        printf("\nID: %d | Name: %s\n", emp[i].id, emp[i].name);
        printf("Last 3 Months Salaries: ");
        for (j = 0; j < 3; j++) 
        {
            printf("%.2f  ", emp[i].salaries[j]);
        }
        printf("\n");
    }

    return 0;
}
