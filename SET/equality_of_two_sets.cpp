//wap to check the equality of two sets.
#include <bits/stdc++.h>
using namespace std;
int main()

{
    set<int> s1;

    int n , x;
    cin>>n;

    for(int i = 0 ; i< n ; i++)
    {
        cin>>x;
        s1.insert(x);
    }

    set<int> s2;

    int m , y;
    cin>>m;

    for(int i=0 ; i<m ; i++)
    {
        cin>>y;
        s2.insert(y);
    }

    for(int v : s1)
    {
        cout<<" "<<v;
    }

    cout<<endl;

    for(int w : s2)
    {
        cout<<" "<<w;
    }

    cout<<endl;

    if(s1 == s2)
    {
        cout<<"Both sets are equal"<<endl;
    }

    else
    {
        cout<<"Sets are unequal"<<endl;
    }

    return 0;
}