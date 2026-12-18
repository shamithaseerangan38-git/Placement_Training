#include<stdio.h>
struct Student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    struct Student student1={101,"shami",9.5,'o'};
    printf("%d\n",student1.id);
    printf("%s\n",student1.name);
    printf("%.f\n",student1.cgpa);
    printf("%c\n",student1.grade);
    
    
}