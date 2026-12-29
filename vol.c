//program to find volume of sphere
//developed by Arpita Varma
//date 29 december 2026

#include<stdio.h>

int main()
{
 float r;
 float v;
 printf("Enter radius: ");
 scanf("%f",&r);
 v =(float)4/3*22/7*r*r*r;
 printf("The volume of the sphere is = %f", v);

return 0;
}
//end of main