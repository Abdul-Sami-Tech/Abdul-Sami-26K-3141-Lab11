#include <stdio.h>
int multiply(int n, int m) {
    if (m == 0) {
        return 0;                    
    } else {
        return n + multiply(n, m - 1);  
    }
}

int main() {
    int n, m, result;

    printf("Enter first positive integer : ");
    scanf("%d", &n);

    printf("Enter second positive integer : ");
    scanf("%d", &m);

    result = multiply(n, m);

    printf("Product of %d and %d is : %d\n", n, m, result);

    return 0;
}
