//balanced brackets using STL
#include <bits/stdc++.h>
using namespace std;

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
    stack<char> s;

    for(char x : str)
    {
        // Opening brackets
        if(x == '(' || x == '[' || x == '{')
        {
            s.push(x);
        }

        // Closing brackets
        else if(x == ')' || x == ']' || x == '}')
        {
            if(s.empty())
            {
                return false;
            }

            if(isMatched(s.top(), x)==false)
            {
                return false;
            }
            
            else
            {
                
            s.pop();
            
            }
        }
    }

    return (s.empty()==true);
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