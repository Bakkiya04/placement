#include <stdio.h>

struct student
{
    int rollno;
    char name[20];
    float mark;
};

void display(struct student s)
{
    printf("\nStudent Details");
    printf("\nRoll Number: %d", s.rollno);
    printf("\nName: %s", s.name);
    printf("\nMark: %.2f", s.mark);
}

int main()
{
    struct student s;

    printf("Enter roll number: ");
    scanf("%d", &s.rollno);

    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter mark: ");
    scanf("%f", &s.mark);

    display(s);

    return 0;
}