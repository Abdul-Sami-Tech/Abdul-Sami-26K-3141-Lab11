#include <stdio.h>
struct Customer {
    int id;
    char name[20];
    int units;
    float rate;
};
void calculateBill(struct Customer c) {
    float bill;
    bill = c.units * c.rate;

    printf("\n===== Customer Information =====\n");
    printf("Customer ID    : %d\n", c.id);
    printf("Customer Name  : %s\n", c.name);
    printf("Units Consumed : %d\n", c.units);
    printf("Per Unit Rate  : %.2f\n", c.rate);

    printf("======== Electricity Bill ========\n");
    printf("The final Electricity Bill is : %.2f\n", bill);
}

int main() {
    struct Customer c1;

    printf("Enter Customer ID : ");
    scanf("%d", &c1.id);

    printf("Enter Customer Name : ");
    scanf(" %19[^\n]", c1.name);

    printf("Enter Units Consumed : ");
    scanf("%d", &c1.units);

    printf("Enter Per unit rate : ");
    scanf("%f", &c1.rate);

    calculateBill(c1); 
    return 0;
}