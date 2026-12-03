#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

void addGrace(struct Student a[], int n, float g)
{
    for (int i = 0; i < n; i++)
    {
        a[i].marks += g;
    }
}

int countPass(struct Student a[], int n, float cut)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i].marks >= cut)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    struct Student s[100];
    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%s %d %f",
              s[i].name, &s[i].roll, &s[i].marks);
    }

    addGrace(s, n, 5);

    printf("After grace:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%s %.0f\n", s[i].name, s[i].marks);
    }

    printf("Passed = %d", countPass(s, n, 40));

    return 0;
}
