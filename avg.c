//program to find average of five nums
//developed by Arpita varma
// date 28 december 2026

#include<stdio.h>

int main()
{
 int a, b, c, d, e ,f;
 float avg;
 printf("enter five nums: ");
 scanf("%d%d%d%d%d", &a,&b,&c,&d,&e);
 f= (a+b+c+d+e);
 avg = (float)f/5;
 printf("average is = %f",avg);
 return 0;
}
//end of main