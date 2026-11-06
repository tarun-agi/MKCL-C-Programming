#include <stdio.h>

int main()
{
    char nm;
    do
    {
        int num, count = 0;

        printf("Enter the number:");
        scanf("%d", &num);

        for (int i = 1; i <= num; i++)
        {
            if (num % i == 0)
            {
                count++;
            }
        }

        if (count == 2)
        {
            printf("%d is a Prime Number\n", num);
        }
        else
        {
            printf("%d is not a Prime Number\n", num);
        }

        printf("Do you Want to continue?(y/n)\n");
        scanf("%s", &nm);

    } while (nm == 'Y' || nm == 'y');
    return 0;
}