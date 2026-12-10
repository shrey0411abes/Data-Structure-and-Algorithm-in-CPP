//wap to covert binary to decimal using stack(via array) without using STL.
#include <bits/stdc++.h>
#define MAX 50
using namespace std;


int mystack[MAX];
int top = -1;

void push(int x)
{
    if(top >= MAX)
    {
        cout<<"Overflow"<<endl;
        return ;
    }
    else
    {
        top = top + 1;
        mystack[top] = x;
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
        int x = mystack[top];
        top = top -1 ;
        return x;
    }
}

int main()
{
    int binary;
    cout << "Enter Binary Number: ";
    cin >> binary;

    while(binary > 0)
    {
        push(binary % 10);
        binary = binary / 10 ;
    }

    int sum = 0;
    int power = top;

    while(top != -1)
    {
        int digit = pop();
        sum = sum + digit * pow(2, power);
        power = power - 1;
    }

    cout << "Decimal = " << sum;

    return 0;
}