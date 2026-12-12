#include<stdio.h>
#include<math.h>
void findRoots(int a, int b, int c)
{
    float D=b*b-4*a*c;
    float root1, root2, realPart, imagPart;
    if(D>0)
    {
        root1=(-b+sqrt(D)/2*a);
        root2=(-b-sqrt(D)/2*a);
        printf("Roots are real and distinct:%.2f and %.2f\n", root1, root2);
    }
    else if(D==0)
    {
        root1=root2=-b/(2*a);
        printf("Roots are real and equal:%.2f and %.2f\n", root1, root2);
    }
    else
    {
        realPart=-b/(2*a);
        imagPart=sqrt(-D)/(2*a);
        printf("Roots are complex and different:%.2f+%.2fi and %.2f-%.2fi\n", realPart, imagPart, realPart, imagPart);
    }
}
int main()
{
    int a, b, c;
    printf("Enter coefficients a, b and c:");
    scanf("%d %d %d", &a, &b, &c);
    findRoots(a, b, c);
    return 0;
}