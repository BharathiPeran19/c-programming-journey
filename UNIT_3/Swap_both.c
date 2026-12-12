#include<stdio.h>
void swapByValue(int x, int y)
{
    int temp=x;
    x=y;
    y=temp;
    printf("Inside swapByValue function: a=%d, b=%d\n", x, y);
}
void swapByReference(int *x, int *y)
{
    int temp=*x;
    *x=*y;
    *y=temp;
}
int main()
{
    int a, b;
    printf("Enter two numbers:");
    scanf("%d %d", &a, &b);
    printf("\n---Using Call by value---\n");
    printf("Before swapping: a=%d, b=%d\n", a, b);
    swapByValue(a, b);
    printf("After swapping: a=%d, b=%d\n", a, b);
    printf("\n---Using Call by reference---\n");
    printf("Before swapping: a=%d, b=%d\n", a, b);  
    swapByReference(&a, &b);
    printf("After swapping: a=%d, b=%d\n", a, b);
    return 0;
}