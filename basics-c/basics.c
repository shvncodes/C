#include<stdio.h>

int main() {

    // Data type:
    int a = 5;  //4 bytes
    unsigned short integer = 3; //2 bytes (only positive integer)
    long integer1 = 8;  //4 bytes
    short integer2 = 78;    //2 bytes

    float b = 8.76; //4 bytes (6 decimal place precision)
    double myFloat1 = 6.865;    //8 bytes (15 decimal place precision)
    long double myFloat2 = 9.6421678;   //10 bytes (19 decimal place precision)

    char c = 's';   //1 byte (8 bits)

    // %d(int), %f(float), %c(char), %s(string), %lf(double) are called format specifiers.

    //Print variables:
    printf("****Print Variables****\n");
    printf("value of a is %d\n", a);
    printf("value of b is %f\n", b);
    printf("value of c is %c\n", c);
    printf("Hello World\n");


    //size of data type:
    printf("\n****Size of data type****\n");
    printf("The size of int is %d\n", sizeof(int));
    printf("The size of unsigned int is %d\n", sizeof(unsigned int));
    printf("The size of float is %d\n", sizeof(float));
    printf("The size of double is %d\n", sizeof(double));
    printf("The size of char is %d\n", sizeof(char));


    //Rules for creating variables:
    printf("\n****Rules for creating variables****\n");
    int shivani; // this is variable declaration
    shivani = 89;   // this is variable initilization
    printf("Value of shivani is %d\n", shivani);

    char nisha = 'S';   //variable declaration & initilization
    printf("Value of nisha is %c\n", nisha);

    const int pie = 3.14; //constant variable
    printf("Value of pie is constant = %d\n", pie);

    return 0;
}