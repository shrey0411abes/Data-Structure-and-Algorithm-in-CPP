#include <iostream>
#include <set>
using namespace std;

int main()
{
    set<int> s1;
    int n , x;
    cin>>n;

    for(int i = 0 ; i<n ; i++)
    {
        cin>>x;
        s1.insert(x);
    }

    set<int> s2;
    int m , y;
    cin>>m ;

    for(int i=0 ; i<m ; i++)
    {
        cin>>y;
        s2.insert(y);
    }

    set<int> s3;

    for( int v : s1)
    {
        int c = s2.count(v);

        if(s2.find(v) != s2.end()) //!= it gives intersection elements.
                                   //== it gives the difference of the two sets.
        {
            s3.insert(v);
        }
    }

    for( int v : s3)
    {
        cout<<" "<<v;
    }

    return 0;
}
