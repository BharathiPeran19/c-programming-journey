#include <stdio.h> 
int main() 
{
int A, B, C;
printf("Enter two numbers: "); 
scanf("%d %d", &A, &B);
C = A;
A = B;
B = C;
printf("After swapping: A = %d, B = %d\n", A, B); 
return 0;
}
