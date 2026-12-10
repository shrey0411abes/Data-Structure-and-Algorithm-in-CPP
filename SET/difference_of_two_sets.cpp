//wap to find the difference of two sets using STL algorithms.
#include <bits/stdc++.h>
using namespace std;
int main()

{
    set<int> s1;
    set<int> s2;
    set<int> s3;
    set<int> s4;

    int n, m, x, y;

    cin>>n;

    for(int i=0 ; i <n ; i++)
    {
        cin>>x;
        s1.insert(x);
    }

    cin>>m;

    for(int i = 0 ; i<m ; i++)
    {
        cin>>y;
        s2.insert(y);
    }

    //This STL algorithm finds element present in s1 but not in s2.
    //s1 - s2 = elements present in s1 but not in s2.
    //s2 - s1 = elements present in s2 but not in s1.
    set_difference( s1.begin(), s1.end(),
                    s2.begin(), s2.end(),
                    inserter(s3 , s3.begin()) //this is s1 - s2

                  );

    set_difference(s2.begin() , s2.end(),
                   s1.begin() , s1.end(),
                   inserter(s4 , s4.begin()) //this is s2 - s1

                  );

    for(int v : s3) //display s1 - s2
    {

        cout<<" "<<v;
    }

    cout<<endl;

    for(int v : s4) //display s2 - s1
    {
        cout<<" "<<v;
    }

    return 0;

}