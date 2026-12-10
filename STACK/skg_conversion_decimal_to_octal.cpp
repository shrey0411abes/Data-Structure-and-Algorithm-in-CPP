#include <bits/stdc++.h>
#define MAX 100
using namespace std;

int mystack[MAX];
int top = -1;

// PUSH operation
void push(int x)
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
int pop()
{
    if(top == -1)
    {
        cout << "Stack Underflow";
        return -1;
    }

    int x = mystack[top];
    top--;

    return x;
}

// Decimal to Octal
void decimalToOctal(int n)
{
    if(n == 0)
    {
        cout << "Octal = 0";
        return;
    }

    // Store octal remainders in stack
    while(n > 0)
    {
        int rem = n % 8;
        push(rem);
        n = n / 8;
    }

    cout << "Octal = ";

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

    decimalToOctal(n);

    return 0;
}