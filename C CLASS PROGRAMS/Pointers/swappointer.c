#include <stdio.h>

int main() {
    int a = 10, b = 20;
    int *p1 = &a, *p2 = &b;  // p1 points to a, p2 points to b

    int temp = *p1;   // temp = value of a
    *p1 = *p2;        // a = value of b
    *p2 = temp;       // b = old value of a

    printf("a = %d, b = %d\n", a, b);
    return 0;
}
