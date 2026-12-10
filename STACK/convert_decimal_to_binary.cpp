//wap to covert decimal to binary using stack (via array) without using recursion.
#include <bits/stdc++.h>
#define MAX 50
using namespace std;

int mystack[MAX];
int top = -1;

void push(int x)
{
    if(top >= MAX-1)
    {
        cout<<"Overflow"<<endl;
        return ;
    }

    else
    {
        top = top + 1 ;
        mystack[top] = x ;
    }
}

int pop()
{
    if(top == -1)
    {
        cout<<"Underflow"<<endl;
        return -1 ;

    }

    else
    {
        int x = mystack[top] ;
        top = top -1 ;
        return x ;

    }
}

int main()
{
    int decimal;

    cout << "Enter Decimal Number: ";
    cin >> decimal;

    while(decimal > 0)
    {
        push(decimal % 2);
        decimal = decimal / 2 ;
    }

    cout << "Binary = ";

    while(top != -1)
    {
        cout << pop();
    }

    return 0;
}