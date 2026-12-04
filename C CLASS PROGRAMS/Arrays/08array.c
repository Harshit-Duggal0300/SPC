#include <stdio.h>

int main() {
    int n, vowel_count = 0;
    char temp;
    scanf("%d", &n);
    char myarray[n];
    for (int i = 0; i < n; i++) {
        char ch;
        scanf(" %c", &ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            myarray[vowel_count] = ch;
            vowel_count++;
        }
    }
    for (int i = 0; i < vowel_count; i++) {
        for (int j = 0; j < vowel_count; j++) {
            if (myarray[i] < myarray[j]) {
                temp = myarray[i];
                myarray[i] = myarray[j];
                myarray[j] = temp;
            }
        }
    }
    for (int i = 0; i < vowel_count; i++) {
        printf("%c ", myarray[i]);
    }
    return 0;
}