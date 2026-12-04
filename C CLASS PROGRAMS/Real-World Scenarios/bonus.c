#include<stdio.h>
int main(){
    int employeeID;
    char name[20];
    float basicsalary,bonuspercentage;
    scanf("%d %s %f %f",&employeeID,&name,&basicsalary,&bonuspercentage);
    double Bonus =(basicsalary*bonuspercentage)/100;
    double Finalsalary =basicsalary+Bonus;
    printf("%d\n%s\n%.2f\n%.2lf\n%.2lf",employeeID,name,basicsalary,Bonus,Finalsalary);
}