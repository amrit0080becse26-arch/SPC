 #include <stdio.h> 

 #include <math.h> 

int main()  

{ 

 float u = 15, a = 3, t = 6; 

float b = 12, c = 4, p = 2; 

float V, S, T, H; 

// (i) V = u + at 
V = u + a * t; 
 
// (ii) S = ut + 1/2 at^2 
S = u * t + 0.5 * a * t * t; 
 
// (iii) T = 2a + sqrt(b) + 9c 
T = 2 * a + sqrt(b) + 9 * c; 
 
// (iv) H = sqrt(b^2 + p^2) 
H = sqrt(b * b + p * p); 
 
printf("u = %.1f, a = %.1f, t = %.1f\n", u, a, t); 
printf("b = %.1f, c = %.1f, p = %.1f\n\n", b, c, p); 
 
printf("(i)   V = u + at = %.2f\n", V); 
printf("(ii)  S = ut + 1/2at^2 = %.2f\n", S); 
printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T); 
printf("(iv)  H = sqrt(b^2 + p^2) = %.2f\n", H); 

 return 0;  

}
