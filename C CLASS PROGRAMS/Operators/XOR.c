#include<stdio.h>
int main(){
    int a=3,b=5;
    a=a^b;
    b=a^b;
    a=a^b;
    printf("%d\n%d",a,b);
}
   // printf("%d\n",a^b);
   // printf("%d\n",a|b);
   // printf("%d\n",a&b);
   // printf("%d\n",b<<1);
   // printf("%d",b>>1);

