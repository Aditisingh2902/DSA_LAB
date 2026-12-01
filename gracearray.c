#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

void addGrace(struct Student a[], int n, float g)
{
    int i;

    for(i = 0; i < n; i++)
    {
        a[i].marks = a[i].marks + g;
    }
}

int countPass(struct Student a[], int n, float cut)
{
    int i, count = 0;

    for(i = 0; i < n; i++)
    {
        if(a[i].marks >= cut)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    struct Student s[100];
    int n, i, passed;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter name, roll and marks: ");
        scanf("%49s %d %f",
              s[i].name, &s[i].roll, &s[i].marks);
    }

    addGrace(s, n, 5);

    printf("\nMarks after grace:\n");

    for(i = 0; i < n; i++)
    {
        printf("%s = %.0f\n", s[i].name, s[i].marks);
    }

    passed = countPass(s, n, 40);

    printf("Passed = %d\n", passed);

    return 0;
}
