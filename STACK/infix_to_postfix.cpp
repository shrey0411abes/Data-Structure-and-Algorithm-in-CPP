#include <bits/stdc++.h>
#define MAX 10
using namespace std;

char mystack[MAX];
int top = -1;

void push(char x)
{
    if(top >= MAX-1)
    {
        cout<<"Overflow"<<endl;
        return ;
    }

    else
    {
        top = top +1 ;
        mystack[top] = x;
    }
}

char pop()
{
    if(top == -1)
    {
        cout<<"Underflow"<<endl;
        return -1;
    }
    else
    {
        char x = mystack[top];
        top = top-1 ;
        return x;
    }
}

int priority(char a)
{
    if(a == '(' )
    {
        return 0;
    }

    if(a == '+' || a == '-')
    {
        return 1;
    }

    if(a == '*' || a == '/' )
    {
        return 2;
    }

    if(a == '^' )
    {
        return 3;
    }

    return 0;

}

int main()
{
    string exp;
    cin>>exp;
    int i = 0;

    while(exp[i] != '\0')
    { 
        if( isalnum(exp[i]) )
        {
              cout<<exp[i];
              i++ ;

        }

        else if(exp[i] == '(' )
        {
            push(exp[i]);
            i++ ;
        }

        else if(exp[i] == ')' )
        {
            char x ;
            while( (x = pop()) != '(' )
            {
                   cout<<x;
            }
            i++ ;
        }

        else 
       {
           while(priority( mystack[top] ) >= priority( exp[i] ) )
           {
             char x = pop();
             cout<<x;
                  
           }

        push(exp[i]);
        i++ ;
       }

    }
    
    while(top != -1)
    {
     char x = pop() ;
     cout<<x;
    }

    return 0;
}
