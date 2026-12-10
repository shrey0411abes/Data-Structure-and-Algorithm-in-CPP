//Check palindrome using stack.
#include <bits/stdc++.h>
using namespace std;

#define MAX 100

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

// Check Palindrome
bool isPalindrome(int n)
{
    int original = n;

    // Store digits in stack
    while(n > 0)
    {
        int digit = n % 10;
        push(digit);
        n = n / 10;
    }

    // Compare original digits with popped digits
    n = original;

    while(n > 0)
    {
        int digit = n % 10;

        if(digit != pop())
        {
            return false;
        }

        n = n / 10;
    }

    return true;
}

int main()
{
    int n;

    cout << "Enter number: ";
    cin >> n;

    if(isPalindrome(n))
    {
        cout << "Palindrome";
    }
    else
    {
        cout << "Not Palindrome";
    }

    return 0;
}