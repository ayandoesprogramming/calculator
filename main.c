#include <stdio.h>
#include <stdlib.h>

float add(float x, float y)
{
    printf("The sum of %.2f and %.2f is %.2f\n", x, y, (x + y));
    return x + y;
}
float subtract(float x, float y)
{
    printf("The difference of %.2f and %.2f is %.2f\n", x, y, (x - y));
    return x - y;
}
float multiply(float x, float y)
{
    printf("The product of %.2f and %.2f is %.2f\n", x, y, (x * y));
    return x * y;
}
float divide(float x, float y)
{
    if (y == 0)
    {
        printf("Cannot divide by zero\n");
        return 0;
    }

    printf("The quotient of %.2f and %.2f is %.2f\n", x, y, (x / y));
    return x / y;
}

int main()
{
    int choice;
    float num1;
    float num2;

    do
    {
        printf("\t------Calculator------\n");
        printf("1.Add\n");
        printf("2.Subtract\n");
        printf("3.Multiply\n");
        printf("4.Divide\n");
        printf("5.Exit\n");
        printf("Enter your choice:\n");
        scanf("%d", &choice);
        if (choice == 5)
        {
            printf("Calculator exits\n");
            return 0;
        }
        if (choice > 5 || choice < 1)
        {
            printf("Invalid choice!\n\nTry again!\n\n");
            continue;
        }
        printf("Enter two numbers :\n");
        scanf("%f %f", &num1, &num2);
        switch (choice)
        {
        case 1:
            add(num1, num2);
            break;
        case 2:
            subtract(num1, num2);
            break;
        case 3:
            multiply(num1, num2);
            break;
        case 4:
            divide(num1, num2);
            break;
        default:
            printf("Something went wrong");
            break;
        }
        printf("\n");
    } while (choice != 5);

    return 0;
}