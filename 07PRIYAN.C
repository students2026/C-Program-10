#include<stdio.h>
#include<conio.h>


void main()



{
	int a,b;

	clrscr();
	printf("\n\t Befor swaping value");
	printf("\nEnter A value :");
	scanf("%d",&a);
	printf("\nEnter B value :");
	scanf("%d",&b);

	a=a+b;
	b=a-b;
	a=a-b;

	printf("\n\t After Swaping New value is");
	printf("\n a= %d",a);
	printf("\n b= %d",b);
	getch();


}