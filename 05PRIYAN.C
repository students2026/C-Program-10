#include<stdio.h>
#include<conio.h>

void main()

{

	int meter;
	float km;

	clrscr();
	printf("\n Enter a Meter You Want to a see in Killo Meter: ");
	scanf("%d",&meter);

	km = meter/1000.0;
	printf("\n KM = %f ",km);

	getch();

}
