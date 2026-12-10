#include <bits/stdc++.h>
using namespace std;

#define MAX 100

int stack[MAX];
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
    stack[top] = x;
}

// POP operation
int pop()
{
    if(top == -1)
    {
        cout << "Stack Underflow";
        return -1;
    }

    int x = stack[top];
    top--;
    return x;
}

// Decimal to Binary
void decimalToBinary(int n)
{
    if(n == 0)
    {
        cout << "Binary = 0";
        return;
    }

    // Store binary remainders in stack
    while(n > 0)
    {
        int rem = n % 2;
        push(rem);
        n = n / 2;
    }

    cout << "Binary = ";

    // Print binary digits in reverse order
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

    decimalToBinary(n);

    return 0;
}