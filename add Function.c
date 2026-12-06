#include <stdio.h>

// Function declaration
int addition(int a, int b);

int main()
{
    int num1, num2, result;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // Function calling
    result = addition(num1, num2);

    printf("Addition = %d\n", result);

    return 0;
}

// Function definition
int addition(int a, int b)
{
    return a + b;
}