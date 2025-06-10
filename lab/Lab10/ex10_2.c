#include <stdio.h>

struct Employee {
    int id;
    char name[26];
    double salary;
};

int main() {
    struct Employee employee = { 1001, "Alice Smith", 55000.50 };

    printf("ID: %d\n", employee.id);
    printf("Name: %s\n", employee.name);
    printf("Salary: %.2f\n", employee.salary);
    printf("Size of struct Employee: %zu bytes\n", sizeof(employee));

    return 0;
}
