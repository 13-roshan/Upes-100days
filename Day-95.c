//Q145: Return a structure containing top student's details from a function.

#include <stdio.h>

struct Student
{
    char name[20];
    int roll;
    int marks;
};

struct Student findTop(struct Student s[], int n)
{
    int top = 0;

    for(int i = 1; i < n; i++)
    {
        if(s[i].marks > s[top].marks)
        {
            top = i;
        }
    }

    return s[top];
}

int main()
{
    struct Student s[100], topper;
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        printf("Enter name, roll and marks: ");
        scanf("%s %d %d", s[i].name, &s[i].roll, &s[i].marks);
    }

    topper = findTop(s, n);

    printf("\nTop Student: %s | Roll: %d | Marks: %d",
           topper.name, topper.roll, topper.marks);

return 0;
}