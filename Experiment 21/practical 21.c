#include <stdio.h>

// Global variable definition for extern demonstration
int globalVar = 50;
void demonstrateStorageClasses() {
    // 1. auto variable (re-initialized on every function call)
    auto int a = 10;

    // 2. static variable (retains value across function calls)
    static int s = 10;

    // 3. register variable (stored in CPU register if available)
    register int r = 10;

    // 4. extern variable (refers to globalVar defined outside)
    extern int globalVar;
    a += 5;
    s += 5;
    r += 5;
    globalVar += 5;
    printf("auto: %d | static: %d | register: %d | extern: %d\n", a, s, r, globalVar);
}

int main() {
    printf("First Function Call:\n");
    demonstrateStorageClasses();
    printf("\nSecond Function Call:\n");
    demonstrateStorageClasses();
    printf("\nThird Function Call:\n");
    demonstrateStorageClasses();
    return 0;
}
