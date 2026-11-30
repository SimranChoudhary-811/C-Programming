#include<stdio.h>
#include<string.h>
union student
{
    int rollNo;
    char name[50];
    float marks;
};

int main()
{
    union student s1;
    s1.rollNo = 21;
     printf("Student Roll No: %d\n", s1.rollNo);
    strcpy(s1.name,"Simran");
    printf("Student Name: %s\n", s1.name);
    s1.marks = 85.5;
    printf("Student Marks: %.2f\n", s1.marks);

    return 0;
}