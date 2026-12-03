#include <stdio.h>
int main() {
    float eng;
    float maths;
    float computerscience;
    
    printf("Enter marks of eng");
    scanf("%f",&eng);

    printf("Enter marks of maths");
    scanf("%f",&maths);

    printf("Enter marks of computer science");
    scanf("%f",&computerscience);

    float total=(eng+maths+computerscience);
    float avg=(total/3);

    printf("Total marks are %.2f\n",total);
    printf("Avg marks are %.2f\n",avg);
    return 0;
    
}