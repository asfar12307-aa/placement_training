#include <stdio.h>
#include <string.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s3)
{
    struct student *ptr = &s3;
    ptr->id = 107;
    strcpy(ptr->name, "ASFAR");
    printf("%d %s", ptr->id, ptr->name);
}
void display(struct student s2)
{
    s2.id = 108;
    strcpy(s2.name, "PRAJAESH");
    printf("%d %s\n", s2.id, s2.name);
}
int main()
{
    // structure pointer
    struct student s1;
    struct student *ptr = &s1;
    ptr->id = 101;
    strcpy(ptr->name, "nithish");
    ptr->cgpa = 9.6;
    ptr->grade = 'O';
    printf("%d %s %.1f %c\n", ptr->id, ptr->name, ptr->cgpa, ptr->grade);
    // function passing
    struct student s2;
    display(s2);
    // function passing using pointer
    struct student s3;
    print(s3);
}