#include <stdio.h>
#include <string.h>
int main()
{
    char name[] = "ASFAR";
    char *ptr = name;
    for (int i = 0; i < strlen(name); i++)
    {
        printf("%c", *(ptr + i));
    }
    printf("\n");
    char programming[] = "python";
    int i = 0;
    while (programming[i] != '\0')
    {
        i++;
    }
    printf("%d", i);
}