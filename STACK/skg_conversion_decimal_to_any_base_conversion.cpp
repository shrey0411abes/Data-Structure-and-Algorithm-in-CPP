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

// Decimal to Any Base
void decimalToBase(int n, int base)
{
    if(n == 0)
    {
        cout << "Result = 0";
        return;
    }

    // Store remainders in stack
    while(n > 0)
    {
        int rem = n % base;
        push(rem);
        n = n/base;       
    }

    cout << "Result = ";

    // Print digits in correct order
    while(top != -1)
    {
        cout << pop();
    }
}

int main()
{
    int n, base;

    cout << "Enter decimal number: ";
    cin >> n;

    cout << "Enter target base (2 to 36): ";
    cin >> base;

    if(base < 2 || base > 36)
    {
        cout << "Invalid base";
        return 0;
    }

    decimalToBase(n, base);

    return 0;
}