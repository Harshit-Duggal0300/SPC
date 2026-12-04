#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=6;i++){
        for(j=5;j>=i;j--){
                printf(" ");
            }
            for(int k=1;k<=i;k++){
                if(k==1||k==i||i==6){
                    printf("* ");

                }else{
                    printf("  ");
                }
            
                
            
        }
        printf("\n");
    }
}