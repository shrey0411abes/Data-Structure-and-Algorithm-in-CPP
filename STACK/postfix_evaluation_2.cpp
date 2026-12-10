#include <bits/stdc++.h>
#define MAX 10
using namespace std;

int mystack[MAX];
int top = -1;

void push(int x)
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

int pop()
{
    if(top == -1)
    {
        cout<<"Underflow"<<endl;
        return -1;
    }
    else
    {
        int x = mystack[top];
        top = top-1 ;
        return x;
    }
}


int main()
{
    string exp;
    cin>>exp;
    int i=0 ;
    while(exp[i] != '\0')
    {
        if(isdigit(exp[i]))
        {
            int num = 0;
            
            while(exp[i] != ',' )
            {
                num=num*10 + (exp[i] - '0') ;
                i++ ;
            }
            push(num);
            
                      
        }

        else
        {
            int n1 = pop();
            int n2 = pop();
            int result ;
            switch(exp[i])
            {
                case '-' :
                if(n1 > n2)
                {
                     result = n1 - n2;
                }
                else
                {
                     result = n2 - n1;
                }
                  break;

                  case '+' :
                  {
                    result = n1 + n2;
                    break;
                  }

                  case '*' :
                  {
                    result = n1 * n2;
                    break;
                  }

                  case '/' :
                  {
                    if(n1 > n2)
                    {
                        result = n1/n2;
                    }
                    else
                    {
                        result = n2/n1;
                    }
                    break;
                  }
            }
            
            push(result);
            i++;
        }

        if(exp[i] == ',')
        {
        i++;
        }
        
    }
    cout<<"Result: "<<pop()<<endl;

    return 0; 

}