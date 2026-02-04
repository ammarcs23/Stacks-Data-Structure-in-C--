#ifndef Stack_01_H
#define Stack_01_H
#include <iostream>
using namespace std;
class Stack
{
	private:
	    int top;
	    int arr[5]; 
	
	public:
	    Stack()
		{
			top = -1; 
		}
	    void push(int x)
		{
	        if (top == 4)
			{
	            cout << "Stack Overflow\n";
	            return;
	        }
	        arr[++top] = x;
	        cout << x << " pushed into stack\n";
	    }
	
	    void pop()
		{
	        if (top == -1)
			{
	            cout << "Stack Underflow\n";
	            return;
	        }
	        cout << arr[top--] << " popped from stack\n";
	    }
	    int peek()
		{
	        if (top == -1) 
			{
	            cout << "Stack is empty\n";
	            return -1;
	        }
	        return arr[top];
	    }
	
	    bool isEmpty() 
		{
	        return top == -1;
	    }
	
	    bool isFull() 
		{
	        return top == 4;
	    }
};
#endif