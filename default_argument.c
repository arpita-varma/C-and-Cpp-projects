// Program to explain default arguments in C
#include <stdio.h>

// Function declaration with default arguments
int add(int a, int b = 10) 
{
    return a + b;
}
 
int main()
{
    int a,b;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter another number: ");
    scanf("%d", &b);
    printf("Sum is: %d\n", add(a, b)); // Calling function with both arguments
    return 0;
}