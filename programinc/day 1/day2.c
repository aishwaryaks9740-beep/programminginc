#include <stdio.h>

int x = 10;          // global variable
static int y = 20;   // static global variable

void show();

int main() {
    extern int x;    // referring to global variable

    printf("In main:\n");
    printf("x = %d\n", x);

    show();

    return 0;
}

void show() {
    extern int x;    // accessing same global variable
    static int count = 0;  // static local variable

    count++;

    printf("\nIn show function:\n");
    printf("x = %d\n", x);
    printf("count = %d\n", count);
}