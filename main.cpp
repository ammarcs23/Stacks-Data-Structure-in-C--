#include "Stack.h"
using namespace std;
int main()
{
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.pop();
    cout<<"Top element is: "<<s.peek()<<endl;
    return 0;
}