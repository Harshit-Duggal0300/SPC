#include <stdio.h>
int power(int b,int e){
    if(e==0){
        return 1;
    }
    return b*power(b,e-1);
}
int main(){
    int base, exponent;
    printf("Enter the base: ");
    scanf("%d", &base);
    printf("Enter the exponent: ");
    scanf("%d", &exponent);
    printf("The value of %d raised to the power of %d is %d\n", base, exponent, power(base, exponent));
    return 0;
}