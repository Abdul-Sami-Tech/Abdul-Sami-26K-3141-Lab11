#include <stdio.h>
struct Owner{
	int id;
	char name[20];
	char cell[20];
};
struct Vehicle{
	char reg_no[10];
	char model[10];
	int m_year;
	struct Owner owner;
};
int main(){
	struct Vehicle v1;
    struct Vehicle *ptr;
	ptr = &v1;
	printf("--------Vehicle Details--------\n");
	printf("Enter Vehicle's Registration Number : ");
	scanf("%s",ptr->reg_no);
	printf("Enter Vehicle Model : ");
	scanf("%s", ptr->model);
	printf("Enter Manufacturing Year : ");
	scanf("%d", &ptr->m_year);
	printf("\n------Owner's Details--------\n");
	printf("Enter Owner ID : ");
	scanf("%d", &ptr->owner.id);
	printf("Enter Owner Name : ");
	scanf("%s", ptr->owner.name);
	printf("Enter Owner Contact Number : ");
	scanf("%s", ptr->owner.cell);
	printf("\n\n============Vehicle Records==========\n");
	printf("Vehichle's Registration Number : %s\n", ptr->reg_no);
	printf("Vehicle's Model : %s\n", ptr->model);
	printf("Manufacturing Year of Vehicle : %d\n", ptr->m_year);
	printf("\n============Owner's Record===========\n");
	printf("Owner's ID : %d\n", ptr->owner.id);
	printf("Owner's Name : %s\n", ptr->owner.name);
	printf("Owner's Contact Number : %s\n", ptr->owner.cell);
	printf("--------------------------------------------");
}