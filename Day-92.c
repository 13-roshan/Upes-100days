//Q142: Store details of 5 students in an array of structures and print all.

#include <stdio.h>

struct student
{
    char name[30];
    int roll;
    float marks;
};

int main()
{
    struct student s[5];
    int i;

    printf("Enter details of 5 students:\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("Enter Name: ");
        scanf("%s", s[i].name);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nName\t\tRoll\tMarks\n");
    printf("--------------------------------\n");

    for (i = 0; i < 5; i++)
    {
        printf("%-15s\t%d\t%.2f\n",
               s[i].name, s[i].roll, s[i].marks);
    }

return 0;
}