#include <stdio.h>

// ============================================================================
// STORAGE CLASS: extern
// ============================================================================
// Indicates a global variable defined elsewhere. In a single-file program, 
// we can define the actual variable at the bottom of the file and use 'extern'
// at the top to let the compiler know it exists.
extern int externalVar; 

// ============================================================================
// STORAGE CLASS: static (Global context)
// ============================================================================
// This global variable is restricted strictly to this file. It cannot be 
// accessed by other files in a multi-file project. Its default value is 0.
static int fileLocalVar = 100;


void demonstrateStorageClasses() {
    // ========================================================================
    // STORAGE CLASS: auto (Automatic)
    // ========================================================================
    // Local to this function. Created on the Stack. Contains garbage values 
    // if not initialized explicitly. The 'auto' keyword is optional.
    auto int autoVar = 5;
    
    // ========================================================================
    // STORAGE CLASS: register
    // ========================================================================
    // A hint to store the variable in a CPU register instead of RAM stack 
    // for faster access. Note: You cannot use the '&' address-of operator on it.
    register int loopCounter;

    // ========================================================================
    // STORAGE CLASS: static (Local context)
    // ========================================================================
    // It retains its value between function calls. It is initialized only once 
    // when the program starts and resides in the permanent Data Segment.
    static int persistentCounter = 0;

    // Incrementing values to show behavior
    autoVar++;
    persistentCounter++;

    printf("--- Function Call Details ---\n");
    printf("autoVar (re-initialized every call): %d\n", autoVar);
    printf("persistentCounter (retains value):   %d\n", persistentCounter);

    // Using the register variable in a quick loop
    printf("registerVar loop sequence: ");
    for(loopCounter = 0; loopCounter < 3; loopCounter++) {
        printf("%d ", loopCounter);
    }
    printf("\n\n");
}

int main() {
    printf("=== Initial Global Values ===\n");
    printf("fileLocalVar (static global): %d\n", fileLocalVar);
    printf("externalVar (extern global):  %d\n\n", externalVar);

    // Calling the function twice to see how local 'auto' vs 'static' behaves
    demonstrateStorageClasses();
    demonstrateStorageClasses();

    return 0;
}

// Actual definition of the external variable declared at the top
int externalVar = 500;
