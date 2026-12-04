#include <stdio.h>
int main(){
    int age,permit;
    scanf("%d %d",&age,&permit);
    if(age<18){
        printf("Not eligible");
    }else if(age<=20){
        if (permit=1){
            printf("eligibility with learner Permit");
        }else{
        printf("Learner permit required");
    }
}else{
    printf("Directly eligible");
}
}