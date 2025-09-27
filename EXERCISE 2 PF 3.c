#include <stdio.h>

int main(void)
 {
    float salary, taxRate, taxAmount, netSalary;

    printf("Enter your salary: ");
    scanf("%f", &salary);

    printf("Enter tax rate (in percentage): ");
    scanf("%f", &taxRate);

    taxAmount = (salary * taxRate) / 100;
    netSalary = salary - taxAmount;

    printf("\n--- Tax Calculation ---\n");
    printf("Salary: %.2f\n", salary);
    printf("Tax Rate: %.2f%%\n", taxRate);
    printf("Tax Amount: %.2f\n", taxAmount);
    printf("Net Salary: %.2f\n", netSalary);

    return 0;
}
