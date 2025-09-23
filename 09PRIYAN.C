#include<stdio.h>
#include<conio.h>

void main()


{
	int a,b,c,temp;
	clrscr();
	printf("\nEnter A value : ");
	scanf("%d",&a);
	printf("\nEnter B value : ");
	scanf("%d",&b);
	printf("\nEnter C value : ");
	scanf("%d",&c);


	temp = a;
	a = b;
	b = c;
	c = temp;
	printf("\n After swapping");
	printf("\n a = %d",a);
	printf("\n b = %d",b);
	printf("\n c = %d",c);




	getch();



}