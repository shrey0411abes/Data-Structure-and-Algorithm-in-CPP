//wap to find the insersection of two sets using STL algorithm.
#include <bits/stdc++.h>
using namespace std;
int main()

{
    set<int>s1; //stores first set
    set<int>s2; //stores second set
    set<int>s3; //set to store the intersection of two sets.

    int n, m, x, y;

    cin>>n; //input elements of first set.

    for(int i=0 ; i<n ; i++)
    {
        cin>>x;
        s1.insert(x);

    }

    cin>>m; //input elements for second set.

    for(int i=0 ; i<m ; i++)
    {
        cin>>y;
        s2.insert(y);
    }

    //STL algorithm to find the intersection of two sets.
    set_intersection( s1.begin() , s1.end(),
                      s2.begin() , s2.end(),
                      inserter( s3 , s3.begin() )

                    );

    for(int v : s3) //to display the set.
    {
        cout<<" "<<v;
    }

    return 0;


}