#include<stdio.h>

int main() {
    int num, temp, rem, reverseNum = 0;
    printf("Enter the number: ");
    scanf("%d", &num);

    temp = num;
    while(temp) {
        rem = temp%10;
        reverseNum = reverseNum*10 + rem;
        temp /= 10;
    }

    if(num == reverseNum) printf("%d is palindrome number.", num);
    else printf("%d is not a palindrome number.", num);

    return 0;
}