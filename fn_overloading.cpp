//program to find area of different geometrical objects using function overloading
//Developed by : Arpita Varma
//Date : 26 december 2026

#include<stdio.h>

class area
{
 float l,b,r,h,a;
 int sh;
 public:
 void input();
 void output();
 void rect();
 void cir();
 void sq();
 void tri();
};
void area::input()
{
 printf("\npress 1 for circle\n2 for rectangle\n3 for square\n4 for triangle\n");
 printf("Enter desired shape: ");
 scanf("%d",&sh);
 switch(sh)
 {
  case 1:
	 printf("Enter radius: ");
	 scanf("%f",&r);
	 cir();
	 break;
  case 2:
	 printf("Enter length: ");
	 scanf("%f",&l);
	 printf("Enter breadth: ");
	 scanf("%f",&b);
	 rect();
	 break;
  case 3:
	 printf("Enter side: ");
	 scanf("%f",&l);
	 sq();
	 break;
  case 4:
	 printf("Enter base: ");
	 scanf("%f",&b);
	 printf("Enter height: ");
	 scanf("%f",&h);
	 tri();
	 break;
 }
}//end of input
void area::cir()
{
 a=(22.0/7.0)*r*r;
}
void area::rect()
{
 a=l*b;
}
void area::sq()
{
 a=l*l;
}
void area::tri()
{
 a=(1.0/2.0)*b*h;
}

void area::output() //start of output fn
{
 printf("AREA: %f",a);
}
int main()
{
 area a1;
 a1.input();
 a1.output();
 return 0;
}



