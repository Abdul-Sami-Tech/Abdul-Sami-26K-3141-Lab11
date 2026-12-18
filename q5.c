#include <stdio.h>
struct Department {
    int dept_id;
    char dept_name[30];
    int students;
    struct Head {
        int emp_id;
        char name[30];
        char designation[30];
    } head;
};

int main() {
    struct Department d1;
    printf("-------- Department Details --------\n");
    printf("Enter Department ID : ");
    scanf("%d", &d1.dept_id);
    printf("Enter Department Name : ");
    scanf(" %s", d1.dept_name);
    printf("Enter Number of Enrolled Students : ");
    scanf("%d", &d1.students);
    printf("\n-------- Department Head Details --------\n");
    printf("Enter Employee ID : ");
    scanf("%d", &d1.head.emp_id);
    printf("Enter Head Name : ");
    scanf(" %s", d1.head.name);
    printf("Enter Designation : ");
    scanf(" %s", d1.head.designation);

    printf("\n============ Department Record ============\n");
    printf("Department ID       : %d\n", d1.dept_id);
    printf("Department Name     : %s\n", d1.dept_name);
    printf("Enrolled Students   : %d\n", d1.students);

    printf("\n------------ Department Head -------------\n");
    printf("Employee ID         : %d\n", d1.head.emp_id);
    printf("Head Name           : %s\n", d1.head.name);
    printf("Designation         : %s\n", d1.head.designation);
    printf("===========================================\n");

    return 0;
}
