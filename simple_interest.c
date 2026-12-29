//program to find simple interest
//developed by Arpita Varma
//date 29 december 2026

#include<stdio.h>

int main()
{
 int p;
 float r;
 float t;
 float SI;
 printf("Enter Principal Value: ");
 scanf("%d",&p);
 printf("Enter Rate of Interest(in %): ");
 scanf("%f",&r);
 printf("Enter Time (in years): ");
 scanf("%f", &t);
 SI= (p*r*t)/100;
 printf("The simple interest is %f",SI);
 return 0;
}//end of main

