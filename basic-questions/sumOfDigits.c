#include<stdio.h>

int main() {
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int temp = num, sum = 0;
    while(temp) {
        int rem = temp%10;
        sum += rem;
        temp /= 10;
    }

    printf("Sum of digits of %d is %d", num, sum);

    return 0;
}