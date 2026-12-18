#include <stdio.h>
#include <string.h>
int main()
{
    // string decl

    char name[20] = "ASFAR";
    char name1[] = "MOHAMMED";
    char name2[] = {'d', 'o', 'o', 'm', '\0'};
    printf("%s\n", name);

    // user input

    char name3[20];
    scanf("%s", &name3);
    printf("%s\n", name3);
    getchar();
    char greet[30];
    fgets(greet, sizeof(greet), stdin);
    printf("%s", greet);

    // string functions

    char programming[30] = "c programming";
    printf("%d\n", strlen(programming));
    char a[20] = "Node.js";
    char b[20];
    strcpy(b, a);
    printf("%s\n", b);
    char h[20] = "hello";
    char f[20] = "world";
    printf("%s\n", h, f);
    char c[20] = "Hello ";
    char d[] = "World";
    strcat(c, d);
    printf("%d\n", strcmp(c, d));
    char e[20] = "java script";
    strrev(e);
    printf("%s\n", e);

    // ASCII

    char ch;
    scanf("%c", &ch);
    printf("%c\n", ch);
    int chr;
    scanf("%d", &chr);
    printf("%c\n", chr);
    char cha = 'A';
    cha = cha + 32;
    printf("%c", cha);
}