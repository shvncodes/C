#include<stdio.h>

void main() {
    int n, firstNum = 0, secondNum = 1, nextNum;
    printf("Enter how many terms you want: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", firstNum);
        nextNum = firstNum + secondNum;
        firstNum = secondNum;
        secondNum = nextNum;
    }
}