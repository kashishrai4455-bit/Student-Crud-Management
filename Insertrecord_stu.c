#include<stdio.h>
typedef struct Student
{
	int roll_no;
	char name[30];
	float h,e,p,c,m;
}STUDENT;
void main()
{
	STUDENT S;
	FILE *p;
	char ch;
	p=fopen("stu.db","r");
	if(p==NULL)
	{
		p=fopen("stu.db","w");
	}
	else
	{
		p=fopen("stu.db","a");
	}
	do
	{
		printf("Enter student roll no.:");
		scanf("%d", &S.roll_no);
		
		printf("Enter name:");
		fflush(stdin);
		gets(S.name);
		
		printf("Enter Hindi:");
		scanf("%f", &S.h);
		
		printf("Enter English:");
		scanf("%f", &S.e);
		
		printf("Enter Physics:");
		scanf("%f", &S.p);
		
		printf("Enter Chemistry:");
		scanf("%f", &S.c);
		
		printf("Enter Math:");
		scanf("%f", &S.m);
		
		fwrite(&S,sizeof(S),1,p);
		
		printf("Add more student's marks Y/N:");
		fflush(stdin);
		scanf("%c",&ch);
	}while(ch=='Y' || ch=='y');
	fclose(p);
}
