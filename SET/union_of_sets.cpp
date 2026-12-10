//wap to find the union of two sets using STL algorithms.

#include <bits/stdc++.h>
using namespace std;
int main()

{ 
    set<int> s1; //first set
    set<int> s2; //second set
    set<int> s3; //set to store the union of two sets

    int n, m, x, y ;

    cin>>n; //input elements for first set

    for(int i=0 ; i<n ; i++)
    {
        cin>>x;
        s1.insert(x);
    }

    cin>>m; //input elements for second set

    for(int i=0 ; i<m ; i++)
    {
        cin>>y;
        s2.insert(y);
    }

    //STL algorithm for union of sets.
    set_union( s1.begin() , s1.end() ,
               s2.begin() , s2.end() ,
               inserter(s3 , s3.begin())
             );

    for(int v : s3) //display union set.
    {
        cout<<" "<<v;
    }

    return 0;

}