#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    float salary;
};

int main() {
    struct Employee e1, e2, e3;

    printf("Enter first employee ID, name and salary: ");
    scanf("%d %s %f", &e1.id, e1.name, &e1.salary);

    printf("Enter second employee ID, name and salary: ");
    scanf("%d %s %f", &e2.id, e2.name, &e2.salary);

    printf("Enter third employee ID, name and salary: ");
    scanf("%d %s %f", &e3.id, e3.name, &e3.salary);

    if(e1.salary > e2.salary && e1.salary > e3.salary) {
        printf("\nHighest Salary Employee:\n");
        printf("%d %s %.2f", e1.id, e1.name, e1.salary);
    }
    else if(e2.salary > e3.salary) {
        printf("\nHighest Salary Employee:\n");
        printf("%d %s %.2f", e2.id, e2.name, e2.salary);
    }
    else {
        printf("\nHighest Salary Employee:\n");
        printf("%d %s %.2f", e3.id, e3.name, e3.salary);
    }

    return 0;
}