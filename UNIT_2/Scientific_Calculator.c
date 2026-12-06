
#include <stdio.h>
#include <math.h>

int main()
{
    int choice;
    float a, b;

    printf("\n--- SCIENTIFIC CALCULATOR ---\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Power\n");
    printf("6. Square Root\n");
    printf("7. Sine\n");
    printf("8. Cosine\n");
    printf("9. Tangent\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);
            printf("Result = %.2f", a + b);
            break;

        case 2:
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);
            printf("Result = %.2f", a - b);
            break;

        case 3:
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);
            printf("Result = %.2f", a * b);
            break;

        case 4:
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);
            if(b != 0)
                printf("Result = %.2f", a / b);
            else
                printf("Division by zero is not possible");
            break;

        case 5:
            printf("Enter base and exponent: ");
            scanf("%f %f", &a, &b);
            printf("Result = %.2f", pow(a, b));
            break;

        case 6:
            printf("Enter a number: ");
            scanf("%f", &a);
            if(a >= 0)
                printf("Result = %.2f", sqrt(a));
            else
                printf("Invalid input");
            break;

        case 7:
            printf("Enter angle in degrees: ");
            scanf("%f", &a);
            printf("Result = %.2f", sin(a * 3.14159 / 180));
            break;

        case 8:
            printf("Enter angle in degrees: ");
            scanf("%f", &a);
            printf("Result = %.2f", cos(a * 3.14159 / 180));
            break;

        case 9:
            printf("Enter angle in degrees: ");
            scanf("%f", &a);
            printf("Result = %.2f", tan(a * 3.14159 / 180));
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
