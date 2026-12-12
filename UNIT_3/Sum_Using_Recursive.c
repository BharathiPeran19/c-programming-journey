#include <stdio.h>
int sumOfNumbers(int n) 
{
    if (n == 0) 
    {
        return 0;
    }
    return n + sumOfNumbers(n - 1);
}

int main() 
{
    int num;    
    printf("Enter a positive integer: ");
    scanf("%d", &num);    
    if (num < 0) 
    {
        printf("Please enter a positive integer.\n");
    } 
    else 
    {
        int result = sumOfNumbers(num);
        printf("Sum of first %d numbers = %d\n", num, result);
    }
    return 0;
}
