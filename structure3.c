#include <stdio.h>
#include <string.h>

struct Student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};

void print(struct Student s3)
{
    struct Student *ptr = &s3;

    ptr->id = 109;
    strcpy(ptr->name, "shami");

    printf("%d %s\n", ptr->id, ptr->name);
}

void display(struct Student s2)
{
    s2.id = 103;
    strcpy(s2.name, "shami");

    printf("%d %s\n", s2.id, s2.name);
}

int main()
{
    // Structure pointer
    struct Student s1;
    struct Student *ptr = &s1;

    ptr->id = 101;
    strcpy(ptr->name, "shami");
    ptr->cgpa = 9.9;
    ptr->grade = 'A';

    printf("%d %s %.1f %c\n",
           ptr->id, ptr->name, ptr->cgpa, ptr->grade);

    // Function passing
    struct Student s2 = {102, "John", 8.5, 'B'};

    display(s2);
    print(s2);

    return 0;
}