#include <bits/stdc++.h>
using namespace std;

struct Mystack
{

    int *arr;
    int sz;
    int top;

    Mystack(int c)
    {
         sz = c;
         top = -1;
        arr = new int[sz];
    }

    void push(int x)
    {
        top= top+1;
        arr[top] = x;
    }

    int pop()
    {
        int x = arr[top];
        top = top-1;
        return x;
    }

    int size()
    {
        return (top+1);
    }

    int peek()
    {
        return arr[top];
    }

    bool isEmpty()
    {
        return (top == -1);
    }
};

int main()
{
    Mystack s (5);

    s.push(10);
    s.push(20);
    s.push(30);
    cout<<s.pop()<<endl;
    cout<<s.size()<<endl;
    cout<<s.peek()<<endl;
    cout<<(s.isEmpty() ? "Stack is empty" : "Stack is not empty")<< endl;

    return 0;

}