//Q143: Find and print the student with the highest marks.

#include <stdio.h>

struct Student
{
    char name[20];
    int roll;
    int marks;
};

int main()
{
    struct Student s[100];
    int n, i, top = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter name, roll number and marks: ");
        scanf("%s %d %d", s[i].name, &s[i].roll, &s[i].marks);
    }

    for(i = 1; i < n; i++)
    {
        if(s[i].marks > s[top].marks)
        {
            top = i;
        }
    }

    printf("\nTopper: %s (Marks: %d)", s[top].name, s[top].marks);

return 0;
}