#include <stdio.h>

int main() {
    char name[40];
    printf("Enter your name: ");
    scanf(" %[^\n]", name);  // space before %[^\n] to skip leading newline

    int age;
    printf("Enter age: ");
    scanf("%d", &age);       // pass address with &

    float percent;
    printf("Enter percent: ");
    scanf("%f", &percent);   // pass address with &

    printf("Details are %s, age %d, marks %.2f\n", name, age, percent);
    return 0;
}
