#include <stdio.h>

int main() {
    char productname[40];
    printf("Enter your productname: ");
    scanf(" %[^\n]", productname);

    int qty;
    printf("Enter qty: ");
    scanf("%d", &qty);

    float price;
    printf("Enter price: ");
    scanf("%f", &price);

    float bill = qty * price;   
    printf("Bill for %s is: %.2f\n", productname, bill);

    return 0;
}
