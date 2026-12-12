#include <stdio.h>

int main() {
    int n;
    int data[100];

    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    for (int i = 0; i < n; ++i) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &data[i]);
    }

    int largest = data[0];

    for (int i = 1; i < n; ++i) {
        if (largest < data[i]) {
            largest = data[i];
        }
    }

    printf("Largest element = %d\n", largest);

    return 0;
}
