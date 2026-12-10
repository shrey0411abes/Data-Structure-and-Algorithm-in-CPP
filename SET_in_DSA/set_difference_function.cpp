//wap to input two sets s1 and s2 , create a new set of all the elements that are present in set 1 but not in set 2 , this is known as set difference.
#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> s1;
    set<int> s2;
    set<int> s3;

    int n , m , x , y;

    cin>>n;

    for( int i = 1 ; i<= n ; i++)
    {
        cin>>x;
        s1.insert(x);
    }

    cin>>m;

    for(int i = 1 ; i<= m ; i++)
    {
        cin>>y;
        s2.insert(y);
    }

    // for(int v : s1)
    // {
    //     int c = s2.count(v);
    //     {
    //         if(c == 0)
    //         {
    //             s3.insert(v);
    //         }
    //     }
    // }
    
    set_difference( s1.begin(), s1.end(), 
                      s2.begin(), s2.end(),
                      inserter(s3 , s3.begin() )
                      
                     );

     

    for(int v : s3)
    {
        cout<<" "<<v;
    }

    return 0;


}