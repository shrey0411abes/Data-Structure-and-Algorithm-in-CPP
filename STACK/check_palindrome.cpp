//wap to check palidrome using stack(via array) without using STL.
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
        mystack[top] = x;
    }
}

int pop()
{
    if(top == -1)
    {
        cout<<"Underflow"<<endl;
        return -1;
    }
    else
    {
        int x = mystack[top];
        top = top - 1;
        return x;
    }
}

int main()
{
    int num, temp;

    cout << "Enter Number: ";
    cin >> num;

    temp = num;

    while(temp > 0)
    {
        push(temp % 10);
        temp = temp / 10 ;
    }

    temp = num;

    while(temp > 0)
    {
        if((temp % 10) != pop())
        {
            cout << "Not a Palindrome";
            return 0;
        }

        temp = temp / 10;
    }

    cout << "Palindrome";

    return 0;
}