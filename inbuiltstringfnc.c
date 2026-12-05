#include <stdio.h>
#include <string.h>

// Custom strrev function for compatibility across all compilers (like GCC/Linux)
void reverseString(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++) {
        char temp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = temp;
    }
}

int main() 
{
    int choice;
    char str1[100], str2[100];

    while (1)
      {
        printf("\n       String Operations Menu     \n");
        printf("1. Find Length (strlen)\n");
        printf("2. Copy String (strcpy)\n");
        printf("3. Concatenate Strings (strcat)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);
        
        // Clear the input buffer before reading strings
        getchar(); 

        if (choice == 6) 
        {
            printf("Exiting program...\n");
            break;
        }

        switch (choice) 
        {
            case 1:
                printf("Enter a string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0'; // Remove trailing newline
                printf("Length of the string: %lu\n", strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';
                strcpy(str2, str1);
                printf("Copied string: %s\n", str2);
                break;

            case 3:
                printf("Enter first string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';
                
                printf("Enter second string: ");
                fgets(str2, sizeof(str2), stdin);
                str2[strcspn(str2, "\n")] = '\0';
                
                strcat(str1, str2);
                printf("Concatenated string: %s\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';
                
                printf("Enter second string: ");
                fgets(str2, sizeof(str2), stdin);
                str2[strcspn(str2, "\n")] = '\0';
                
                int result = strcmp(str1, str2);
                if (result == 0) 
                {
                    printf("Both strings are equal.\n");
                } 
                else if (result < 0)
                {
                    printf("First string is alphabetically smaller than the second.\n");
                } 
                else
                {
                    printf("First string is alphabetically greater than the second.\n");
                }
                break;

            case 5:
                printf("Enter a string to reverse: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';
                
                reverseString(str1); 
                printf("Reversed string: %s\n", str1);
                break;

            default:
                printf("Invalid choice! Please enter a number between 1 and 6.\n");
        }
    }

    return 0;
}
