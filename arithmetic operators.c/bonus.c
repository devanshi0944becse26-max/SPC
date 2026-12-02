#include<stdio.h>
int main()
{
    float bonus , salary , final_salary;
    int experience;
    printf("enter salary: ");
    scanf("%f", &salary);
    printf("enter experience: ");
    scanf("%d", &experience);
    if (salary >= 50000 && experience >= 6)
    {
        bonus = salary * 0.10;
    }
    else
    {
        bonus = 0;
    }
    final_salary = bonus + salary;
    printf("bonus = %.2f\n", bonus);
    printf("final_salary = %.2f\n", final_salary);
    return 0;
}