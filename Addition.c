#include <stdio.h>

int main() {
     
    int num1, num2, sum;

    printf("Enter two integers: ");
   
    scanf("%d %d", &num1, &num2); // %d is for integer input
    
    sum = num1 + num2;

    printf("Sum: %d\n", sum);

    return 0;
}

