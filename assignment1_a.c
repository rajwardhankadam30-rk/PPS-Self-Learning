// Assignment 1A - Syntax and Input Debugging
#include <stdio.h>
int main(void) {
    int age;
    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) return 1;
    printf("Your age is %d\n", age);
    return 0;
}
