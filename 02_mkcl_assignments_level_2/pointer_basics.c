#include <stdio.h>

int main()
{
    int data[5];
    int *ptr;

    // Input array elements
    printf("Enter 5 integers: ");
    for (int i = 0; i < 5; ++i)
    {
        scanf("%d", &data[i]);
    }

    ptr = data;

    printf("\nYou entered: \n");

    for (int i = 0; i < 5; ++i)
    {
        printf("Element %d = %d (Stored at address: %p)\n", i, *(ptr + i), (void *)(ptr + i));
    }

    return 0;
}
