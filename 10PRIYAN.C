#include<stdio.h>
#include<conio.h>


void main()



{
	int a,b,c,d;

	clrscr();
	printf("\n\t Befor swaping value");
	printf("\nEnter A value :");
	scanf("%d",&a);
	printf("\nEnter B value :");
	scanf("%d",&b);
	printf("\nEnter c value :");
	scanf("%d",&c);
	printf("\nEnter D value :");
	scanf("%d",&d);

	a=c+a;
	b=d-c;
	c=c-b;
	d=d-b;


	printf("\n\t After Swaping New value is");
	printf("\n a= %d",a);
	printf("\n b= %d",b);
	printf("\n c= %d",c);
	printf("\n d= %d",d);

	getch();
}