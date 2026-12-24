//Develop a program that accepts an arithmetic expression in infix notation, converts it to postfix notation using a stack, 
//and evaluates the postfix expression. The program should support operators (+, -, *, /, %, ^), parentheses, 
//and multi-digit operands. Display both the postfix expression and the final evaluated result.

#include <iostream>
#include <stack>
#include <string>
#include <cmath>
#include <cctype>
using namespace std;

int Precedence(char op)
{
    if(op == '^')
        return 3;
    if(op == '*' || op == '/' || op == '%')
        return 2;
    if(op == '+' || op == '-')
        return 1;

    return 0;
}

string InfixToPostfix(string infix)
{
    stack<char> st;
    string postfix = "";

    for(int i=0; i<infix.length(); i++)
    {
        char ch = infix[i];

        if(isspace(ch))
            continue;

        if(isdigit(ch))
        {
            while(i<infix.length() && isdigit(infix[i]))
            {
                postfix += infix[i];
                i++;
            }
            postfix += ' ';
            i--;
        }
        else if(ch == '(')
        {
            st.push(ch);
        }
        else if(ch == ')')
        {
            while(!st.empty() && st.top() != '(')
            {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            st.pop();
        }
        else
        {
            while(!st.empty() && st.top() != '(' &&
                 (Precedence(st.top()) > Precedence(ch) ||
                 (Precedence(st.top()) == Precedence(ch) && ch != '^')))
            {
                postfix += st.top();
                postfix += ' ';
                st.pop();
            }
            st.push(ch);
        }
    }

    while(!st.empty())
    {
        postfix += st.top();
        postfix += ' ';
        st.pop();
    }

    return postfix;
}

double EvaluatePostfix(string postfix)
{
    stack<double> st;

    for(int i=0; i<postfix.length(); i++)
    {
        char ch = postfix[i];

        if(isspace(ch))
            continue;

        if(isdigit(ch))
        {
            double num = 0;

            while(i<postfix.length() && isdigit(postfix[i]))
            {
                num = num*10 + (postfix[i]-'0');
                i++;
            }

            st.push(num);
        }
        else
        {
            double b = st.top();
            st.pop();

            double a = st.top();
            st.pop();

            switch(ch)
            {
                case '+':
                    st.push(a+b);
                    break;

                case '-':
                    st.push(a-b);
                    break;

                case '*':
                    st.push(a*b);
                    break;

                case '/':
                    st.push(a/b);
                    break;

                case '%':
                    st.push((int)a % (int)b);
                    break;

                case '^':
                    st.push(pow(a,b));
                    break;
            }
        }
    }

    return st.top();
}

int main()
{
    string infix, postfix;

    cout << "Enter Infix Expression : ";
    getline(cin, infix);

    postfix = InfixToPostfix(infix);

    cout << "Postfix Expression : " << postfix << endl;

    cout << "Evaluated Result : ";
    cout << EvaluatePostfix(postfix);

    return 0;
}
