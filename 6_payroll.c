#include <stdio.h>
#include <string.h>

typedef struct {
    double basic;
    double bonus;
    double deductions;
} Salary;

typedef struct {
    int id;
    char name[100];
    Salary sal;
} Employee;

double net_salary(const Employee *e) {
    return e->sal.basic + e->sal.bonus - e->sal.deductions;
}

int main() {
    Employee emp;
    printf("Enter ID: "); if (scanf("%d", &emp.id) != 1) return 0;
    getchar();
    printf("Enter name: "); fgets(emp.name, sizeof(emp.name), stdin); emp.name[strcspn(emp.name, "\\n")] = '\\0';
    printf("Basic pay: "); scanf("%lf", &emp.sal.basic);
    printf("Bonus: "); scanf("%lf", &emp.sal.bonus);
    printf("Deductions: "); scanf("%lf", &emp.sal.deductions);
    printf("\nEmployee: %d | %s\nNet salary: %.2f\n", emp.id, emp.name, net_salary(&emp));
    return 0;
}
