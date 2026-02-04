#include<iostream>
#define Max 100
using namespace std;
int top=30;
int stack[Max];
void push(int value)
{
	if(top>=Max-1)
	{
		cout<<"Stack Overflow"<<endl;
	}
	else
	{
		stack[++top]=value;
		cout<<"Value is pushed into:"<<value<<endl;
	}
	
}
void pop()
{
	if(top<0)
	{
		cout<<"Stack is underflow."<<endl;
	}
	else
	{
		int value=stack[top--];
		cout<<"Value is popped from the stack."<<value<<endl;
	}
}
void disply()
{
	for(int i=top;i>=0;i--)
	{
		cout<<i<<"."<<stack[i]<<endl;
	}
	cout<<endl;
}
void peek()
{
	if(top<0)
	{
		cout<<"There is no value in the stack to show";
	}
	else
	{
		cout<<"The top value in the stack is:"<<stack[top]<<endl;
	}
}
int main()
{
/*	while(true)
	{
		cout<<"Please Select Menu"<<endl;
		cout<<"1-Push Data\n"<<"2-Pop Data\n"<<"3-Check Top Value\n"
		<<"4-Disply Whole stack.\n"<<"5-Exit\n";
		int choice;
		cout<<"Enter Choice:";
		cin>>choice;
		switch(choice)
		{
			case 1:
				int n;
				cout<<"Enter a number to push:";
				cin>>n;
				push(n);
				break;
			case 2:
				pop();
				break;
			case 3:
				peek();
				break;
			case 4:
				disply();
				break;
			case 5:
				exit(0);
			default:
				cout<<"Invalid Choice.";
		}
	}*/
	disply();
}
