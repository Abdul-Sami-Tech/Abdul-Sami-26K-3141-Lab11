#include <stdio.h>
int calculateSum(int n){
	if(n==1){
		return 1;
	}
	return n + calculateSum(n-1);
}
int main(){
	int n;
	int result;
	printf("Enter a number : ");
	scanf("%d", &n);
	result = calculateSum(n);
	printf("Sum of first %d numbers is : %d", n, result);
}
