/*Write a program to evaluate each of the following equations. 
(i) V = u + at. (ii) S = ut+1/2at2 (iii) T=2*a+√b+9c (iv) H=√b2+p2 */
#include <stdio.h>
#include <math.h>

int main() {
float u, a, t, V, S;
float b, c, T;
float p, H;

// (i) V = u + at
printf("Enter u, a and t: ");
scanf("%f %f %f", &u, &a, &t);
V = u + a * t;
printf("V = u + at = %.2f\n", V);

// (ii) S = ut + 1/2 at^2
S = u * t + 0.5 * a * t * t;
printf("S = ut + 1/2at^2 = %.2f\n", S);

// (iii) T = 2a + sqrt(b) + 9c
printf("\nEnter a, b and c: ");
scanf("%f %f %f", &a, &b, &c);
T = 2 * a + sqrt(b) + 9 * c;
printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);

// (iv) H = sqrt(b^2 + p^2)
printf("\nEnter b and p: ");
scanf("%f %f", &b, &p);
H = sqrt(pow(b, 2) + pow(p, 2));
printf("H = sqrt(b^2 + p^2) = %.2f\n", H);

return 0;
}
