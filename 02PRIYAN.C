#include<stdio.h>
#include<conio.h>

void main()

{
	int m1,m2,m3,m4,m5,total;
	float per;

	clrscr();
	printf("\nenter english mark : ");
	scanf("%d",&m1);
	printf("\nenter maths mark : ");
	scanf("%d",&m2);
	printf("\nenter gujrati mark : ");
	scanf("%d",&m3);
	printf("\nenter science mark : ");
	scanf("%d",&m4);
	printf("\nenter hindi mark : ");
	scanf("%d",&m5);

	total= (m1+m2+m3+m4+m5);
	printf("\nYour Subject Total Marks is : %d", total);

	per =((total / 500.0)*100);
	printf("\n your percentage is : %f",per);

	getch();













}