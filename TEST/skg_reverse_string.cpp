//Reverse string using stack.
#include <bits/stdc++.h>
#define MAX 100
using namespace std;

char mystack[MAX];
int top = -1;

// PUSH operation
void push(char ch)
{
    if(top == MAX - 1)
    {
        cout << "Stack Overflow";
        return;
    }

    top++;
    mystack[top] = ch;
}

// POP operation
char pop()
{
    if(top == -1)
    {
        cout << "Stack Underflow";
        return '\0';
    }

    char ch = mystack[top];
    top--;

    return ch;
}

// Reverse String
void reverseString(char str[])
{
    int i = 0;

    // Push all characters into stack
    while(str[i] != '\0') //null pointer
    {
        push(str[i]);
        i++;
    }

    cout << "Reversed String = ";

    // Pop characters from stack
    while(top != -1)
    {
        cout << pop();
    }
}

int main()
{
    char str[MAX];

    cout << "Enter string: ";
    cin.getline(str, MAX);

    reverseString(str);

    return 0;
}