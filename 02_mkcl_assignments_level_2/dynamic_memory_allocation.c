#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    float *ptr;

    printf("Enter the total number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Error: Number of elements must be greater than 0.\n");
        return 1;
    }

    // Dynamically allocate memory using malloc
    ptr = (float *)malloc(n * sizeof(float));

    // Checking if memory allocation was successful
    if (ptr == NULL)
    {
        printf("Error: Memory allocation failed!\n");
        return 1;
    }

    // Input elements
    for (int i = 0; i < n; ++i)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%f", ptr + i); // ptr + i is equivalent to &ptr[i]
    }

    // Find the largest number
    float largest = *ptr; // Starting with the first element
    for (int i = 1; i < n; ++i)
    {
        if (*(ptr + i) > largest)
        {
            largest = *(ptr + i);
        }
    }

    printf("\nThe largest number is: %.2f\n", largest);

    // Free dynamically allocated memory in the program
    free(ptr);

    return 0;
}
