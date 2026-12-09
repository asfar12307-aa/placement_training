#include <stdio.h>

int main() {
    int a, b, c;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input\n");
        return 1;
    }

    if (a > b) {
        if (a > c) {
            printf("A is greater\n");
        } else {
            printf("C is greater\n");
        }
    } else {
        if (b > c) {
            printf("B is greater\n");
        } else {
            printf("C is greater\n");
        }
    }

    return 0;
}