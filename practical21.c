// Experiment with auto, static, register, and extern variables.
#include <stdio.h>
// Global variable
int globalVar = 100;

void demonstrateStatic() {
    // Static variable retains its value between function calls
    static int count = 0;
    count++;
    printf("Static variable = %d\n", count);
}

int main() {
    // Auto storage class
    auto int a = 10;
    printf("Auto variable = %d\n", a);

    // Static storage class
    printf("\nStatic Variable:\n");
    demonstrateStatic();
    demonstrateStatic();
    demonstrateStatic();

    // Register storage class
    register int r = 20;
    printf("\nRegister variable = %d\n", r);

    // Extern storage class
    extern int globalVar;
    printf("\nExtern variable = %d\n", globalVar);

    return 0;
}
