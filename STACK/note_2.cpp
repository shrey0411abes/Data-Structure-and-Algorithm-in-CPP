#include <bits/stdc++.h>
using namespace std;

struct Mystack
{
    vector<int> v;

    void push(int x)
    {
        v.push_back(x);
    }

    int pop()
    {
        int result = v.back();
        v.pop_back();
        return result;
    }

    int peek()
    {
        return v.back();
    }

    int size()
    {
        return v.size();
    }

    bool isEmpty()
    {
        return v.empty();
    }
};

int main()
{
    int n;
    cin>>n;

    Mystack s ;

    s.push(30);
    s.push(20);
    s.push(10);
    cout<<s.pop()<<endl;
    cout<<s.size()<<endl;
    cout<<s.peek()<<endl;
    cout<<(s.isEmpty() ? "Stack is empty" : "Stack is not empty")<< endl;

    return 0;
}