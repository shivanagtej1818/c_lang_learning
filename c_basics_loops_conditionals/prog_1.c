#include <stdio.h>

int main() {
    int a,b,c;

    printf("Enter 2 numbers: ");
    scanf("%d %d" ,&a,&b);

    c = a+b; // Thisis called an expression.
    printf("Sum of the 2 numbers is: %d",c);
    return 0;
}