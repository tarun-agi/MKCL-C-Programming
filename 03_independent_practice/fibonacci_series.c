#include <stdio.h>
int fibonacci(int x)
{
    if (x == 0)
        return 0;
    if (x == 1)
        return 1;
    return fibonacci(x - 1) + fibonacci(x - 2);
}

int main()
{
    int num;
    printf("Enter the number of terms:");
    scanf("%d",&num);
    for (int i = 0; i < num; i++)
    {
        printf("%d ",fibonacci(i));
    }
    
    return 0;
}