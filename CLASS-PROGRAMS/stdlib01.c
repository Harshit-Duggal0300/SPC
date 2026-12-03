#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<ctype.h>
#include<time.h>
int main(){
    int x= -25;
    char myword[]= "My class";
    char destinationWord[10];
    float a= 7.3;
    char mychar= 'A';
    char ab='a';
    time_t mytime;
    strcpy(destinationWord,myword);
    printf("The original value is%d\n",x);
    printf("The Abs will be used to make it Positive %d\n",abs(x));
    printf("The length of word is %d\n",strlen(myword));
    printf("Destination word is %s\n",destinationWord);
    printf("Ceil function %.0f\n",ceil(a));
    printf("Floor Function %.0f\n",floor(a));
    (isalpha(mychar))?printf("Alphabet\n"):printf("Not an Alphabet");
    printf("to lowercase %c\n",tolower(mychar));
    printf("to uppercase %c\n",toupper(ab));
    time(&mytime);
    printf("%s\n",ctime(&mytime));   
}                                                                
