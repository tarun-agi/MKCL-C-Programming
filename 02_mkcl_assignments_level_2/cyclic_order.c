#include <stdio.h>

// Function declaration taking pointer arguments
void cyclicSwap(int *x, int *y, int *z);

int main()
{
    int a, b, c;

    printf("Enter three integers (a, b, c): ");
    scanf("%d %d %d", &a, &b, &c);

    printf("\nValues before swapping:\n");
    printf("a = %d, b = %d, c = %d\n", a, b, c);

    // Call by reference: passing addresses of variables
    cyclicSwap(&a, &b, &c);

    printf("\nValues after cyclic swapping:\n");
    printf("a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}

// Function definition to swap values in cyclic order
void cyclicSwap(int *x, int *y, int *z)
{
    int temp;

    // Storing the value of the first variable
    temp = *y;

    // Copying value of z into y
    *y = *x;

    // Copying value of z into x
    *x = *z;

    // Copying temp (original y) into z
    *z = temp;
}
