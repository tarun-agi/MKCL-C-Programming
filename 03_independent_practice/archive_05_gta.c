#include <stdio.h>

int main() {
    
    int a,b,c,d,e,total;
    float average,grade;
    
    printf("Enter marks in english:\n");
    scanf("%d",&a);

     printf("Enter marks in maths:\n");
    scanf("%d",&b);

     printf("Enter marks in marathi:\n");
    scanf("%d",&c);

     printf("Enter marks in Science:\n");
    scanf("%d",&d);

     printf("Enter marks in Hindi:\n");
    scanf("%d",&e);

    total=a+b+c+d+e;
    printf("Total=%d\n",total);

    average=total/5.0;
    if (average>=75)
    {
        printf("Grade=Distinction");
    }
    else if (average>=60 && average<75)
    {
       printf("Grade=A");
    }
    else if (average>=55 && average<60)
    {
       printf("Grade=B");
    }
    else if (average>=40 && average<55)
    {
       printf("Grade=Pass");
    }
    else if ( average<40)
    {
       printf("Grade=Fail");
    }
    return 0;
}