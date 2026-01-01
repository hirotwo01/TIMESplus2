//Use of union. 
#include <stdio.h>
union Customer
{
int account_no;
char cust_name [50];
float total_balance;
};
int main()
{
union Customer cust;;
printf("Enter Customer Account Number: ");
scanf("%d", &cust.account_no);
printf("Account Number: %d\n", cust.account_no);
printf("Enter Customer Name: ");
scanf("%s", cust.cust_name);
printf("Customer Name: %s\n", cust.cust_name);
printf("Enter Total Balance: ");
scanf("%f", &cust.total_balance);
printf("Total Balance: %f\n", cust.total_balance);
return 0;
}