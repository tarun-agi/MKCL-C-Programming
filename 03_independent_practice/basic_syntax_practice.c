#include <stdio.h>
struct Student
{
    char name[50];
    char class[20];
    float per;
};



int main() {
    struct Student s1[5];
    printf("Enter the details of 5 students :\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Enter the Name:\n");
        scanf("%s",&s1[i].name);

        printf("Enter the class:\n");
        scanf("%s",&s1[i].class);

        printf("Enter the Percentage:\n");
        scanf("%f",&s1[i].per);
    }
    
printf("\tStudents Details-\n");
for (int j = 0; j < 5; j++)
{
    printf("Name:%s\n",s1[j].name);
    printf("Class:%s\n",s1[j].class);
    printf("Percentage:%.2f\n",s1[j].per);
}

   
    
    return 0;
}