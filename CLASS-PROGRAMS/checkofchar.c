#include<ctype.h>
#include<stdio.h>
int main(){
    char A;
    scanf("%c",&A);
    (isupper(A))?printf("Uppercase"):
    (islower(A))?printf("Lowercase"):
    (isdigit(A))?printf("Digit"):
    printf("A special character");

}