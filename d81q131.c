#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student s[2];
    FILE *fp;
    int i;

    // Taking input
    for(i = 0; i < 2; i++)
    {
        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    // Writing into file
    fp = fopen("students.txt", "w");

    for(i = 0; i < 2; i++)
    {
        fprintf(fp, "%s %d %d\n",
                s[i].name,
                s[i].roll,
                s[i].marks);
    }

    fclose(fp);

    // Reading from file
    fp = fopen("students.txt", "r");

    for(i = 0; i < 2; i++)
    {
        fscanf(fp, "%s %d %d",
               s[i].name,
               &s[i].roll,
               &s[i].marks);

        printf("Name: %s | Roll: %d | Marks: %d\n",
               s[i].name,
               s[i].roll,
               s[i].marks);
    }

    fclose(fp);

    return 0;
}
