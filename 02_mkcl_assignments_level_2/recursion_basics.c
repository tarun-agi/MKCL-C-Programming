#include <stdio.h>

// Function declaration
int sumOfNumbers(int n);

int main()
{
    int number, result;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("Error: Please enter a positive integer.\n");
    }
    else
    {
        result = sumOfNumbers(number);
        printf("Sum of natural numbers from 1 to %d is: %d\n", number, result);
    }

    return 0;
}

int sumOfNumbers(int n)//Function implementation
{

    if (n == 0)
    {
        return 0;
    }

    return n + sumOfNumbers(n - 1);
}
