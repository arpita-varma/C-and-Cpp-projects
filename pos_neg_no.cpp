//program to find whether a no. is +ve pr -ve
//developed by Arpita Varma
//date 1 January 2027

#include<stdio.h>


int main()
{
 int a;
 printf("Enter an integer: ");
 scanf("%d",&a);
 if (a>0)
  printf("Positive");
 else if (a<0)
  printf("Negative");
 else
 printf("Zero");
 return 0;
}//end of main