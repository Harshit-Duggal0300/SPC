#include<stdio.h>
int factorialNo(int x){
    if(x==0){
        return 0;
    }
    printf("%d",x);
    factorialNo(x-1);
}
int main(){
    int x=5;
    factorialNo(x);
}