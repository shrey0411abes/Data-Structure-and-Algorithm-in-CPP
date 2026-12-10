#include <bits/stdc++.h>
#define MAX 100
using namespace std;


char mystack[MAX];
int top = -1;

// PUSH operation
void push(char x)
{
    if(top == MAX - 1)
    {
        cout << "Stack Overflow";
        return;
    }

    top++;
    mystack[top] = x;
}

// POP operation
char pop()
{
    if(top == -1)
    {
        cout << "Stack Underflow";
        return '\0';
    }

    char x = mystack[top];
    top--;

    return x;
}

// Decimal to Hexadecimal
void decimalToHexadecimal(int n)
{
    if(n == 0)
    {
        cout << "Hexadecimal = 0";
        return;
    }

    // Store hexadecimal remainders in stack
    while(n > 0)
    {
        int rem = n % 16;
        push(rem);
        n = n / 16 ;

    }

    cout << "Hexadecimal = ";

    // Print digits in correct order
    while(top != -1)
    {
        cout << pop();
    }
}

int main()
{
    int n;

    cout << "Enter decimal number: ";
    cin >> n;

    decimalToHexadecimal(n);

    return 0;
}