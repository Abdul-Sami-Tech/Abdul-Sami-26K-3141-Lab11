#include <stdio.h>
void even(int arr[], int index) {
    if (index == 10) {
        return;
    }
    if (arr[index] % 2 == 0) {
        printf("%d ", arr[index]);
    }
    even(arr, index + 1);
}

int main() {
    int arr[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("Enter number-%d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nEven numbers in the series : ");
    even(arr, 0); 
    printf("\n");

    return 0;
}