#include<stdio.h>
int main(){
    int voteage=15;
    char eligibility='E';
    char ineligibility='N';
    //int result=(voteage >=18)?printf("Eligible"):printf("Not eligible");
    int result=(voteage >=18)?eligibility:ineligibility;
    printf("%c",result);

}