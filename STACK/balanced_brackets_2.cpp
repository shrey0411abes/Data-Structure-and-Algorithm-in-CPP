// balanced brackets without using STL
#include <bits/stdc++.h>
using namespace std;

char st[100];
int top = -1;

void push(char a)
{
    top = top + 1;
    st[top] = a;
}

int pop()
{
    int x = st[top];
    top = top - 1;
    return x;
}

bool isEmpty()
{
    if(top == -1)
    {
        return true;
    }

    return false;
    
}

// Function to check matching brackets
bool isMatched(char a, char b)
{
    return (a == '(' && b == ')') ||
           (a == '[' && b == ']') ||
           (a == '{' && b == '}');
}

// Function to check balanced parentheses
bool isBalanced(string str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        // Opening brackets
        if(str[i] == '(' || str[i] == '[' || str[i] == '{')
        {
            push(str[i]);
        }

        // Closing brackets
        else
        {
            if(top == -1)
            {
                return false;
            }

            if(isMatched(pop(), str[i]) == false)
            {
                return false;
            }
        }

        i++;
    }

    return (isEmpty() == true);
}

int main()
{
    string str;
    cin >> str;

    if(isBalanced(str))
    {
        cout << "Balanced" << endl;
    }
    else
    {
        cout << "Imbalanced" << endl;
    }

    return 0;
}