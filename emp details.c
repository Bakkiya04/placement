#include <stdio.h>

int main()
{
    struct emp
    {
        int emp_id;
        char name[20];
        float salary;
    } b;

    printf("Enter emp_id, name, salary: ");
    scanf("%d %s %f", &b.emp_id, b.name, &b.salary);

    printf("\nThe employee id is: %d", b.emp_id);
    printf("\nThe name is: %s", b.name);
    printf("\nThe salary is: %f", b.salary);

    return 0;
}