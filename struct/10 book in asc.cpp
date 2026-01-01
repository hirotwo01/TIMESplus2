//WAP to Store info of 10 Book (bookid, bname, price) and display them in Ascending order 
#include <stdio.h>
struct Book
{
int bookid;
char bname [50];
float price;
};
int main()
{
struct Book book [10], temp;
int i,j;
printf("Enter Book ID, Name and price:");
for (i = 0; i < 10; i++)
{
scanf("%d %s%f",&book [i].bookid, book [i].bname, &book[i].price);}
for (i = 0; i < 10; i++){
for ( j = i+1; j < 10; j++){
if (book[i].price>book[j].price)
{
temp = book[i]; book[i] = book[j];
book[j] = temp;
}}}
printf("\nList of book in Ascending Order by price:\n");
printf("ID\t\t Name\t\t Price\n");
for (int i = 0; i < 10; i++)
{
printf("%d\t\t%s\t\t%f\n",book[i].bookid, book[i].bname, book[i].price);
}
return 0;
}