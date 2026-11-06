#include <stdio.h>

int main() {
 
    int i;
   printf("Enter the number between 1 to 12:\n");
   scanf("%d",&i);
   switch(i){
    case 1:
    printf("January\n");
    printf("Next Month is February\n");
    break;

     case 2:
    printf("February\n");
    printf("Next Month is March\n");
    break;

     case 3:
    printf("March\n");
    printf("Next Month is April\n");
    break;

     case 4:
    printf("April\n");
    printf("Next Month is May\n");
    break;

     case 5:
    printf("May\n");
    printf("Next Month is June\n");
    break;

     case 6:
    printf("June\n");
    printf("Next Month is July\n");
    break;

     case 7:
    printf("july\n");
    printf("Next Month is August\n");
    break;

     case 8:
    printf("August\n");
    printf("Next Month is September\n");
    break;

     case 9:
    printf("September\n");
    printf("Next Month is October\n");
    break;

     case 10:
    printf("October\n");
    printf("Next Month is November\n");
    break;

     case 11:
    printf("November\n");
    printf("Next Month is December\n");
    break;

     case 12:
    printf("December\n");
    printf("Next Month is January\n");
    break;

    default:
    printf("Error!\nPlease Enter the correct number!");
    break;
   }
   
    return 0;
}