#include <stdio.h>

int main() {
    int data[5] = {10, 20, 30, 40, 50};
    int *ptr;

    ptr = data;

    printf("Elements of the array are:\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d = %d\n", i, *(ptr + i));
    }

    return 0;
}
