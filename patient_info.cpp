//Program to create a class to store patient information for a hospital
//Developed by : Arpita Varma
//Date : 27 december 2026

#include<stdio.h> 

class hospital
{
    char name[20];
    int age;
    char gender[10];
    char address[50];
    char contact[15];
    char disease[30];
    char doctor[20];
    float total_amt;
    float paid_amt;
    float left_amt;
public:
    void input();
    void output();
    void bill();
};

void hospital::input()
{
    printf("Enter patient name: ");
    scanf("%s", name);
    printf("Enter patient age: ");
    scanf("%d", &age);
    printf("Enter patient gender: ");
    scanf("%s", gender);
    printf("Enter patient address: ");
    scanf("%s", address);
    printf("Enter patient contact number: ");
    scanf("%s", contact);
    printf("Enter disease: ");
    scanf("%s", disease);
    printf("Enter doctor name: ");
    scanf("%s", doctor);
    printf("Enter total amount: ");
    scanf("%f", &total_amt);
    printf("Enter paid amount: ");
    scanf("%f", &paid_amt); 
}

void hospital::output()
{
    printf("\nPatient Information:\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Gender: %s\n", gender);
    printf("Address: %s\n", address);
    printf("Contact Number: %s\n", contact);
    printf("Disease: %s\n", disease);
    printf("Doctor Name: Dr.%s\n", doctor);
    printf("left amount: %f\n", left_amt);
}


void hospital::bill()
{
  left_amt = total_amt - paid_amt;
}

int main()
{
    hospital p;
    p.input();
    p.bill();
    p.output();
    return 0;
}
//end of main