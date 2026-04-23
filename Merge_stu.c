#include<stdio.h>
#include<stdlib.h>
void main()
{
	char fake;
	int ch;
	do
	{
		system("cls");
		printf("---MAIN MENU---\n");
	    printf("1.New Student\n2.Student List\n3.Search Student\n4.Edit Student\n5.Delete Student\n6.Exit\n");
		printf("Enter your choice:");
		scanf("%d", &ch);
		system("cls");
		switch(ch)
		{
			case 1:
				system("Insertrecord_stu.exe");
				break;
			case 2:
				system("DisplayAll_stu.exe");
				break;
			case 3:
				system("search_stu.exe");
				break;
			case 6:
				printf("Good bye....\n");
				break;
			default:
				printf("wrong option...");
		}
		printf("\n\t\tPress Enter key to continue.....\n");
		fflush(stdin);
		scanf("%c",&fake);
	}while(ch!=6);
	
}
