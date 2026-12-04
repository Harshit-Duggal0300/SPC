#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=6;i++){
        for(j=1;j<=i;j++){
            if(i<=3){
            printf("%d",j);
            }else{
                printf("%d",6-j);
            }
        }
        printf("\n");
    }
}