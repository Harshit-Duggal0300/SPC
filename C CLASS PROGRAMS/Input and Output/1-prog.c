//#include <stdio.h>
//int main(){
 //   int units;
 //   double bill,surcharge=0,totalamount;
 //   printf("Enter units :");
 //   scanf("%d",&units);
 //   bill=(units<=100)?units*2:
 //         (units<=300)?(100*2+(units-100)*3):
 //         (units<=600)?(100*2+200*3+(units-300)*5):
 //         (100*2+200*3+300*5+(units-600)*7);
 //   surcharge=(bill>=2000)?bill*0.10:0;
 //   totalamount=bill+surcharge+100;
 //   printf("%.2lf",totalamount);
//
//
//}
#include <stdio.h>

int main() {
    int units;
    double bill,amt;
    scanf("%d",&units);
    bill=(units<=100)?units*2:
    (units<=300)?(100*2+(units-100)*3):
    (units<=600)?(100*2+200*3+(units-300)*5):
    (100*2+200*3+300*5+(units-600)*7);
    amt=bill+100;
    amt=(amt>2000)?amt+amt*0.10:amt;
    printf("%.2lf",amt);
    return 0;
}