#include <stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int b = (a%10)*10 + (a/10) ;
    printf("%d",b);
    
}