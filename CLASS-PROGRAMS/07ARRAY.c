#include <stdio.h>
int main()
{
  int j,n,temp;
  scanf("%d",&n);
  char my[n];
 for(int i=0;i<n;i++){
       scanf(" %c",&my[i]);
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (my[i] > my[j]) { 
                temp = my[i];
                my[i] = my[j];
                my[j] = temp;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        printf("%c ", my[i]);
    }
}