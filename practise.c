/* 
NAME : MOHAMMED ABDUL NASEER
DATE : 
Description : 
SAMPLE OUTPUT : 
SAMPLE OUTPUT :
*/
#include<stdio.h>
#include<string.h>
#include<ctype.h>
struct addressbook
{
	char name[50];
	char phone[100];
	char emil[234];
};
int main()
{
		struct addressbook nm;
		struct addressbook ph;
		char name2[20];
		while(1)
		{
			printf("Enter the name: \n");
			scanf(" %[^\n]",name2);
			int flag = 0;
			for(int i=0;name2[i];i++)
			{
				if(name2[i] == ' ')
				{
					continue;
				}
				int ret = isalpha(name2[i]);
				if(ret == 0)
				{
					flag = 1;
					break;
				}
			}
			if(flag == 1)
			{
				printf("Error! Invalid name\n");
			}
			else
			{
				strcpy(nm.name,name2);
				break;
			}
		}
		char ph2[15];
		while(1)
		{
			int ret ;
			printf("Enter the phone number :\n");
			scanf(" %[^\n]",ph2);
			int flag = 0;
			for(int i=0;ph2[i];i++)
			{
				ret = isdigit(ph2[i]);
				if(ret == 0)
				{
					flag = 1;
					break;
				}
			}
			if(strlen(ph2) != 10)
			{
				flag = 1; 
			}
			if(ph2[0] == 0 || ph2[0] == '1' || ph2[0] == '2' || ph2[0] == '3' || ph2[0] == '4' || ph2[0] == '5')
			{
				flag = 1;
			}
			if(flag == 1)
			{
				printf("Error! Invalid phone number\n");
				printf("Write again\n");
			}
			else
			{
				strcpy(ph.phone,ph2);
				break;
			}
		}
		char email2[20];
		while(1)
		{
			printf("Enter the email: \n");
			scanf(" %[^\n]",email2);
			int flag = 0;
			if(strchr(email2,'@') != NULL)
			{
				flag = 1;
			}
			if(strstr(email2,".com") != NULL)
			{
				flag = 1;
			}
			if(email2[0] == '@')
			{
				flag = 1;
			}
			for(int i=0;email2[i];i++)
			{
				if(email2[i] == '@' && email2[i+1] == '.')
				{
					flag = 1;
				}
			}
			if(flag == 0)
			{
				printf("Error! Invalid email\n");
			}
			else
			{
				strcpy(nm.email,email2);
				break;
			}
		}
		printf("%s\n",nm.name);
		printf("%s\n",ph.phone);
		return 0;
}

