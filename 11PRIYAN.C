#include<stdio.h>
#include<conio.h>


void main()
{

	char employe[20];
	int absent_day,pre_day,basic_sal,ab_amount;
	int salery;
	clrscr();
	printf("\n\t Enter your name: ");
	scanf("%s",&employe);
	printf("\n\t Enter basic salary : ");
	scanf("%d",&basic_sal);



	printf("\n\t Enter abesant days: ");
	scanf("%d",&absent_day);
	pre_day=basic_sal/30;
	ab_amount=(pre_day*absent_day);
	salery=(basic_sal-ab_amount);

	printf("\n\t***************************\n");
	printf("\temployee details");
	printf("\n\t***************************\n");

	printf("\t emp name: %s",employe);
	printf("\n\t Your basic salary is: %d",basic_sal);

	printf("\n\t Your monthly payble salary is: %d",salery);

       //	printf("\n\t Your monthly salary is: %d",(basic_sal-ab_amount));
	printf("\n\t Your cuted salery : %d (%d * %d)",ab_amount,pre_day,absent_day);
	printf("\n\t***************************\n");

	getch();





,lkllll..,,,,,,,,,,,,,,,,,,,,,,,,,kkkkkkkkkkkkkkkkkkkkk}