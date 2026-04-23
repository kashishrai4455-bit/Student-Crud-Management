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
	float tn,per;
	char grade;
	p=fopen("stu.db","r");
	if(p==NULL)
	{
		p=fopen("stu.db","w");
	}
	else
	{
		printf("\n\n\t\t\t\t\t\t \b\b\bStudent's Marksheet List\n");
		printf("_____________________________________________________________________________________________________________________\n");
		printf("Roll No.\t \b\b\b\b\bName\t \b\b\bHindi\tEnglish\t\t \b\bPhysics\t    Chemistry\t  Math\t\t \b\b\bTotal\tPercentage\tGrade\n");
		printf("_____________________________________________________________________________________________________________________\n");
		while(!feof(p))
		{
			fread(&S,sizeof(S),1,p);
			if(feof(p))
			break;
			tn=S.h+S.e+S.p+S.c+S.m;
			per=(S.h+S.e+S.p+S.c+S.m)/5;
			if(per>=90)
			{
				grade='A';
			}
			else if(per>=80)
			{
				grade='B';
			}
			else if(per>=70)
			{
				grade='C';
			}
			else if(per>=60)
			{
				grade='D';
			}
			else if(per>=40)
			{
				grade='E';
			}
			else if(per>40)
			{
				grade='F';
			}
			printf("%d\t   %s\t%.0f\t %.0f\t\t%.0f\t\t \b\b\b%.0f\t\t \b\b\b\b\b\b%.0f\t\t \b%.0f\t\t \b\b\b\b\b\b\b%.0f%%  \t\t  %c\n",S.roll_no,S.name,S.h,S.e,S.p,S.c,S.m,tn,per,grade);
			
		}
	}
	fclose(p);
}
