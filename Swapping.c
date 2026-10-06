#include <stdio.h>

int main() {
    int a = 5, b = 10, temp;

    // Swapping logic
    temp = a;    // temp stores 5
    a = b;       // a becomes 10
    b = temp;    // b becomes 5

    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}
