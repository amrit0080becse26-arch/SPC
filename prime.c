#include <stdio.h> 

#include <math.h> 

  

// User-defined function to check if a number is prime (returns 1 if prime, 0 otherwise) 

int isPrime(int n) { 

    if (n <= 1) return 0; 

    for (int i = 2; i <= sqrt(n); i++) { 

        if (n % i == 0) { 

            return 0; // Not prime 

        } 

    } 

    return 1; // Prime 

} 

  

int main() { 

    int num = 11; 

    if (isPrime(num)) { 

        printf("%d is a prime number.\n", num); 

    } else { 

        printf("%d is not a prime number.\n", num); 

    } 

    return 0; 

}
