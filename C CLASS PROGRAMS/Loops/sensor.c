#include<stdio.h>
int main(){
    int n,count=0,sum=0;
    int a,max=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a);
        if(a>0 ){
            sum+=a;
            count++;
        }else{
            continue;
        }if(a>max){
            max=a;
        }
        }
        if(count==0){
            printf("NONE");
            
         }
         printf("%d %d %d",count,max,sum);}
