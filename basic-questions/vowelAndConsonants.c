#include<stdio.h>

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", &str);

    int length = 0;
    while(str[length] != '\0') length++;

    int vowels = 0, consonants = 0;
    for(int i = 0; i < length; i++) {
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U') vowels++;
        else consonants++;
    }
    

    printf("Number of vowel in %s is %d\n", str, vowels);
    printf("Number of consonants in %s is %d", str, consonants);

    return 0;
}