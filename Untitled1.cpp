#include<iostream>
#define max 5
int top=-1;
int stack[max];
using namespace std;
void push(int value)
{
	if(top==max-1)
	{
		cout<<"Stack is full"<<endl;
		return;
	}
	stack[++top]=value;
	cout<<value<<" is pushed into the stack"<<endl;
}
void pop()
{
	if(top<0)
	{
		cout<<"Stack is empty"<<endl;
	}
	else
	{
		cout<<stack[top--]<<"Value is popped from stack."<<endl;
	}
}
void peek()
{
	cout<<"Top value is:"<<stack[top]<<endl;
}
void print()
{
	cout<<"Values in the stack"<<endl;
	for(int i=0;i<max;i++)
	{
		cout<<stack[i]<<" "; 
	}
	cout<<endl;
}
int main()
{
	push(10);
 	push(20);
 	push(30);
 	push(40);
 	push(50);
 	print();
 	peek();
 	push(10);
 	pop();
 	pop();
 	pop();
 	pop();
 	pop();
 	pop();
}
