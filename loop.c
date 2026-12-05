#include <stdio.h> 
int main()
{ 
 printf("Demonstrating loop control statements:\n"); 
for (int i = 1; i <= 10; i++)
{ 
  
 // 1. Using CONTINUE: Skip printing the number 3 
  
 if (i == 3)
 { 
printf("[Skipping 3] "); 
continue;  
 } 

  // 2. Using BREAK: Stop the entire loop when reaching 8 

  if (i == 8)
  { 
 printf("\nEncountered 8! Breaking out of the loop.\n"); 
break;  
   } 
printf("%d ", i); 

  // 3. Using GOTO: Jump entirely out to an early exit label if i hits 6  

    /* 

        if (i == 6) { 

            goto emergency_exit; 

        } 

        */ 

    } 
    printf("Loop finished naturally or via break.\n"); 

// Target label for the goto statement 

emergency_exit: 

    printf("Program execution point after loop control demonstration.\n"); 

  

    return 0; 

}
