// Store and Display n costumer's Acc_No, Balance using fread and fwrite. 
#include <stdio.h>
struct costumer
{
int Acc_No, Balance;
char name[50];
};
int main()
{
int n, i;
printf("Enter the number of costumers: ");
scanf("%d", &n);
struct costumer cust[n];
FILE*fptr;
fptr=fopen("costumer.txt", "w");

for (i = 0; i < n; i++)
{
printf(" Enter costumer Account Number,Name, and Balance: ");
 scanf("%d %s %d", &cust[i].Acc_No, cust[i].name, &cust[i].Balance);
}
fwrite(cust,sizeof(cust),1,fptr);
printf("Data store successfully......\n");
fclose(fptr);
fptr=fopen("costumer.txt","r");
fread(cust,sizeof(cust),1,fptr);
printf("Acc_No\t costumer\t Balance\n");
for (i = 0; i < n; i++)
{
printf("%d\t %s\t\t%d\n", cust[i].Acc_No, cust[i].name, cust[i].Balance);
}
fclose(fptr);
}