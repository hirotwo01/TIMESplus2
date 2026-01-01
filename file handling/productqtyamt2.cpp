#include<stdio.h>
struct Product
{
	int id,qty,rate;
	char name[30];
};
main()
{
	int n,i,amount,totalPayment;
	printf("Enter how many product:");
	scanf("%d",&n);
	struct Product prod[n];//creating struct array
	FILE *fp=fopen("product.txt","w");
	//input
	for(i=0;i<n;i++)
	{
		printf("enter the product id,name,quantity and rate:");
		scanf("%d%s%d%d",&prod[i].id,prod[i].name,&prod[i].qty,&prod[i].rate);
		fprintf(fp,"%d\t%s\t%d\t\t%d\n",prod[i].id,prod[i].name,prod[i].qty,prod[i].rate);
	}
	printf("Data stored successfully............\n");
	fclose(fp);
	//output
	fp=fopen("product.txt","r");
	printf("ID\tName\tQuantity\tRate\tAmount\n");
	for(i=0;i<n;i++)
	{
		fscanf(fp,"%d%s%d%d",&prod[i].id,prod[i].name,&prod[i].qty,&prod[i].rate);
		amount=prod[i].qty*prod[i].rate;
		totalPayment+=amount;
		printf("%d\t%s\t%d\t\t%d\t%d\n",prod[i].id,prod[i].name,prod[i].qty,prod[i].rate,amount);
	}
	printf("total amount to be paid is %d\n",totalPayment);
	fclose(fp);
}
