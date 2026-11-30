#include<stdio.h>
#include<string.h>
struct student
{
    int rollNo;
    char name[50];
    float marks;
};

int main()
{
    struct student s1;
    s1.rollNo = 21;
    strcpy(s1.name,"Simran");
    s1.marks = 85.5;

    printf("Student Roll No: %d\n", s1.rollNo);
    printf("Student Name: %s\n", s1.name);
    printf("Student Marks: %.2f\n", s1.marks);

    return 0;
}