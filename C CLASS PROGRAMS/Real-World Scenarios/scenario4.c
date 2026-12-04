#include <stdio.h>
int main(){
     float temp;
    printf("temp in celcius is :");
    scanf("%f",&temp);

    float tempF = (((temp*9)/5)+32);
    printf("temp in faraheniet is %.2f\n",tempF);

}

