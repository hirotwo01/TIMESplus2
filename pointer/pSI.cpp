//To Calculate the Simple Interest Using pointer.
 #include<stdio.h>
int main()
{
float P,T,R,I;
float *ptrP=&P,*ptrT=&T, *ptrR=&R,*Interest=&I; 
printf("Enter Principle, Time and Rate:");
scanf("%f%f%f", ptrP,ptrT, ptrR);
*Interest =(*ptrP**ptrT**ptrR)/100;
printf("Simple Interest is %f", *Interest);
return 0;
}