#include <stdio.h>

extern int score; // Declared here, defined below

void addPoints() {
    score += 10; 
}

int main() {
    printf("Starting score: %d\n", score);

    addPoints();
    addPoints();

    printf("Final score: %d\n", score);

    return 0;
}

int score = 100; // Actual memory allocation
