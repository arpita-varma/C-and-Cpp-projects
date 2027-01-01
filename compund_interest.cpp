//program to find compound interest
//developed by Arpita Varma
//date 1 January 2027
#include<stdio.h>
#include<math.h>

int main()
{
 
 int p;
 int n;
 float r;
 float t;
 float div;
 float sum;
 float mul;
 float A;
 float C;
 printf("Enter Principal Value: ");
 scanf("%d",&p);
 printf("Enter Rate of Interest(in percent): ");
 scanf("%f",&r);
 printf("Enter Amount of Time (in years): ");
 scanf("%f",&t);
 printf("Enter number of times interest is compounded in 1 years: ");
 scanf("%d",&n);
 div=(float)r/(n*100);
 sum= (1+div);
 mul= n*t;
 A = pow(sum,mul);
 C = (p*A)-p;
 printf("The Compounded Interest is %f",C);
 return 0;
}//end of main
