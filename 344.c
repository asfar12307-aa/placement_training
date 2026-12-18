#include <stdio.h>
#include <string.h>
void reverseString(char* s, int sSize) {
    char* left = s;
    char* right = s + sSize - 1;
    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}int main() {
    char s[100];
    scanf("%s",&s);
    int sSize = strlen(s);
    reverseString(s, sSize);
    printf("%s\n", s);
    return 0;
}
