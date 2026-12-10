//wap to check palidrome string using stack(via array) without using STL.

#include <bits/stdc++.h>
#define MAX 100
using namespace std;

char mystack[MAX];
int top = -1;

void push(char ch)
{
    if(top >= MAX - 1)
    {
        cout << "Overflow"<<endl;
        return;
    }

    else
    {
         top = top + 1;
         mystack[top] = ch ;
    }
}

char pop()
{
    if(top == -1)
    {
        cout << "Underflow"<<endl;
        return -1;
    }

    else
    {
        char x = mystack[top];
        top = top - 1;
        return x;
    }

    
}

int main()
{
    char str[100], rev[100];
    int i = 0;

    cout << "Enter String: ";
    cin >> str;

    // Push all characters into stack
    while(str[i] != '\0')
    {
        push(str[i]);
        i++;
    }

    // Pop to create reversed string
    i = 0;
    while(top != -1)
    {
        rev[i] = pop();
        i++;
    }

    rev[i] = '\0';

    // Compare original and reversed strings
    i = 0;
    while(str[i] != '\0')
    {
        if(str[i] != rev[i])
        {
            cout << "Not Palindrome";
            return 0;
        }
        i++;
    }

    cout << "Palindrome";

    return 0;
}