#include<stdio.h>
int main(){
  //nt myarray[5];
    int myarray[]={2,4,6,8,10,12};
    //printf("%d\n",myarray[2]);
    int length=sizeof(myarray)/sizeof(myarray[0]);
   //for(int i=0;i<length;i++){
//
   //     printf("%d",myarray[i]);
   // }
   // for(int i=length-1;i>=0;i--){
//
   //     printf("%d",myarray[i]);
   // }
// Max
//int max=myarray[0];
//for(int i=0;i<length;i++){
//    if(max<myarray[i]){
//        max=myarray[i];
//    }
//
//}
//printf("%d",max);
//Min
//int min=myarray[0];
//for(int i=0;i<length;i++){
//    if(min>myarray[i]){
//        min=myarray[i];
//    }
//Middle

    if (length % 2 == 0) {
        // Even number of elements (two middles)
        int mid1 = myarray[(length / 2) - 1];
        int mid2 = myarray[length / 2];
        printf("Middle elements: %d and %d\n", mid1, mid2); // Output: 30 and 40
    } else {
        // Odd number of elements (one middle)
        int mid = myarray[length / 2];
        printf("Middle element: %d\n", mid);
    }
}

