#include<stdio.h>
#include<conio.h>

void main()


{
	int a,b,temp;
	clrscr();
	printf("\nEnter A value : ");
	scanf("%d",&a);
	printf("\nEnter B value : ");
	scanf("%d",&b);


	temp = a;
	a = b;
	b = temp;
	printf("\n After swapping");
	printf("\n a = %d",a);
	printf("\n b = %d",b);




	getch();













}