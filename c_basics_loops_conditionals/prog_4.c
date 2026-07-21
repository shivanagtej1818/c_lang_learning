#include <stdio.h>

int main() {
    int a,b,c,d;

    printf("Enter 3 numbers:");
    scanf("%d %d" ,&a,&b,&c);

    d = a+b+c; // Thisis called an expression.
    printf("Sum of the 2 numbers is: %d\n",d/3);
    return 0;

}