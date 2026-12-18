#include <stdio.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    struct student Student1 = {302, "ASFAR", 9.6, 'O'};
    printf("%d\n", Student1.id);
    printf("%s\n", Student1.name);
    printf("%.1f\n", Student1.cgpa);
    printf("%c\n", Student1.grade);
}