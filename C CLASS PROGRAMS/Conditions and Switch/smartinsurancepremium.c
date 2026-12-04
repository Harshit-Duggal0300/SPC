#include<stdio.h>
int main(){
     int age,income,riskscore,basePremium,finalpremium;
     scanf("%d %d %d",&age,&income,&riskscore);
    if(age<25){
        basePremium=12000;
    }else if(age<=34){
        basePremium=15000;
    }else if(age<=44){
        basePremium=18000;
    }else if(age<=54){
        basePremium=22000;
    }else if(age<=64){
        basePremium=27000;
    }else{
        basePremium=35000;
    }
    if(riskscore<=20){
        finalpremium=basePremium*90/100;
    }else if(riskscore<=50){
        finalpremium=basePremium*95/100;
    }else if(riskscore<=80){
        finalpremium=basePremium;
    }else {
        finalpremium=basePremium*115/100;
    }
    if(income>=1200000){
        finalpremium=finalpremium-2000;
    }
     printf("%d",finalpremium);
 }
// #include<stdio.h>
// int main(){
    // int age ,income , riskscore ,basePremium ,finalpremium;
    // scanf("%d %d %d",&age,&income,&riskscore);
//    if (age<25){
    //  basePremium = 12000 ;
//    }
//    else if (age<=34){
    // basePremium = 15000 ;
//    }
//    else if (age<=44){
    // basePremium = 18000 ;
//    }
//    else if (age<=54){
    // basePremium = 22000 ;
//    }
//    else if (age<=64){
    // basePremium = 27000 ;
//    }
//    else {
    // basePremium = 35000 ;
//    }
//    if (riskscore<=20){
    // finalpremium = basePremium*90/100 ;
//    }
//    else if (riskscore<= 50){
    // finalpremium = basePremium*95/100 ;
//    }
//    else if (riskscore <= 80){
    // finalpremium = basePremium ;
//    }
//    else{
    // finalpremium = basePremium*115/100 ;
//    }
//    if(income >= 1200000){
    //  finalpremium = finalpremium - 2000 ;
//    }
//    printf("%d",finalpremium);
// 
// }