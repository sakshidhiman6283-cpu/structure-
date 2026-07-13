#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct Student s[2];

    for (int i = 0; i < 2 ; i++)
    {
         printf("\nEnter details of Student %d\n", i + 1);

    printf("Roll: ");
    scanf("%d", &s[i].roll);

    printf("Name: ");
    scanf("%s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nStudent Details\n");

    for (int i = 0; i < 2; i++)
    {
    printf("\nRoll = %d\n", s[i].roll);
    printf("Name = %s\n", s[i].name);
    printf("Marks = %.2f\n", s[i].marks);
}

   return 0;
}