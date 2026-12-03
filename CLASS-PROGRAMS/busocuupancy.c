#include <stdio.h>
int main(){
 int n;
 scanf("%d",&n);
 int a,b,final=0,peak=0;//a=passenger off,b=passenger on
for(int i=0;i<=n;i++){
    scanf("%d %d",&a,&b);
    final=final-a+b;// chad rhe add uttar subtract 
    if(final>peak){
        peak=final;
    }

}
printf("%d %d",peak,final);

}
