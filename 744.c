
#include <stdio.h>
char nextGreatestLetter(char letters[], int lettersSize, char target) {
 int left = 0;
 int right = lettersSize - 1;
    while (left <= right) {
    int mid = left + (right - left) / 2;
        if (letters[mid] <= target) {
            left = mid + 1;
        }else{
            right = mid - 1;
        }
    }return letters[left % lettersSize];
}int main() {
int n;
scanf("%d", &n);
char letters[n];
for (int i = 0; i < n; i++) {
     scanf(" %c", &letters[i]);
    }char target;
    scanf(" %c", &target);
    char result = nextGreatestLetter(letters, n, target);
    printf("%c\n", result);
    return 0;
}
