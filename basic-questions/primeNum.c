#include<stdio.h>

int main() {
    int num, factor = 0;
    printf("Enter the number: ");
    scanf("%d", &num);

    for(int i = 2; i <= num/2; i++) {
        if(num%i == 0) {
            factor++;
            break;
        }
    }

    if(factor > 0) printf("%d is a prime number.", num);
    else printf("%d is not a prime number.", num);

    return 0;
}