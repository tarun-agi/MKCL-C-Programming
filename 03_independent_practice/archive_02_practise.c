#include <stdio.h>

int fibbonaci(int n){
    
    if (n <= 1) 
        return n;
    return fibbonaci(n-1) + fibbonaci(n-2);// Fibonacci Series Logic
}

int main() {
    int n, i;
    printf("Enter the number of terms :\n");
    scanf("%d", &n);

    printf("Fibonacci Series: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", fibbonaci(i));
    } 
    
    return 0;
} 
