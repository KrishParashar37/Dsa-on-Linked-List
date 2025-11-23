#include<stdio.h>
#define size 100
int top=-1;
char stack[size];
void push(char ch)
{	if(top==size-1)
	{ printf("stack is full\n");
	}
	else
	{ stack[++top]=ch;
	}
}
char pop()
{	if(top==-1)
	{	printf(" stack is empty");
	}
	else
	{  return stack[top--];
	}
}
int main()
{
	char str[]={"computer"};
	for(int i=0;str[i]!='\0';i++)
	{		push(str[i]);
	}
	for(int i=0;str[i]!='\0';i++)
	{
		char ch=pop();
		printf("%c ",ch);
	}
}