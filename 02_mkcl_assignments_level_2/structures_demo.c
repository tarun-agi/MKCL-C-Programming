#include <stdio.h>

// Defining the structure
struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student s;

    // Getting user input
    printf("Enter student's name: ");
    fgets(s.name, sizeof(s.name), stdin);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    // Displaying the stored information
    printf("\n--- Student Information ---\n");
    printf("Name: %s", s.name);
    printf("Roll Number: %d\n", s.roll);
    printf("Marks: %.2f\n", s.marks);

    return 0;
}
