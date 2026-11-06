#include <stdio.h>

int main() {
 
    int a,b;
    int *ptr1,*ptr2;

    printf("Enter the Two numbers:\n");
    scanf("%d %d",&a,&b);

    ptr1=&a;
    ptr2=&b;

    printf("Addition :%d\n",(*ptr1+*ptr2));
    printf("Subtraction :%d\n",(*ptr1-*ptr2));
    printf("Multiplication :%d\n",(*ptr1**ptr2));
    printf("Division :%d",(*ptr1 / *ptr2));

    return 0;
}