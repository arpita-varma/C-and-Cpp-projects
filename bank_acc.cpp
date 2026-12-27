//program to create a class to implement a bank account 
//Developed by : Arpita Varma
//Date : 27 december 2026

#include<stdio.h>

class bankacc
{
 char name[25];
 char ifsc[25];
 char accno[25];
 char add[30];
 char phone[15];
 char bname[20];
 char balance[25];

 void input()
 {
  printf("enter name: ");
  scanf("%s",name);
  printf("enter ifsc code: ");
  scanf("%s",ifsc);
  printf("enter account num: ");
  scanf("%s",accno);
  printf("enter address: ");
  scanf("%s",add);
  printf("enter phone num: ");
  scanf("%s",phone);
  printf("enter bank name: ");
  scanf("%s",bname);
  printf("enter balance: ");
  scanf("%s",balance);
 }
 public:
 void details()
 {
  input();
  printf("============ACCOUNT DETAILS============");
  printf("\nname: %s",name);
  printf("\nifsc code: %s",ifsc);
  printf("\naccount num: %s",accno);
  printf("\naddress: %s",add);
  printf("\nphone num: %s",phone);
  printf("\nbank name: %s",bname);
  printf("\nbalance: %s",balance);
 }
};
//end of class
int main()
{
 bankacc b1;
 b1.details();
 return 0;
}
//end of main
