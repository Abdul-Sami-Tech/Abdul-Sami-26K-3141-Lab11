#include <stdio.h>
#include <string.h>
struct patient{
	int id;
	char name[20];
	int age;
	int fee;
};
int main(){
	int id;
	char name[20];
	int age;
	int fee;
	printf("Enter patient id : ");
	scanf("%d", &id);
	printf("Enter Patient Name : ");
	scanf("%s", &name);
	printf("Enter patient age : ");
	scanf("%d", &age);
	printf("Enter consultation fee : ");
	scanf("%d", &fee);
	struct patient p1;
	p1.id = id;
	strcpy(p1.name, name);
	p1.age = age;
	p1.fee = fee;
	printf("Patient ID : %d\nPatient Name : %s\nPatient age : %d\nConsultation fee : %d", p1.id, p1.name, p1.age, p1.fee);
}