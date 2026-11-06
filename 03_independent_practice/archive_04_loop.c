#include <stdio.h>

int main() {
 
    for (int i = 1; i <=4; i++)//first loop for rows
    {
      for (int j = 1; j <=i ; j++)
      {
        printf("%d",j);
      }
      printf("\n");
    }
    
    return 0;
}