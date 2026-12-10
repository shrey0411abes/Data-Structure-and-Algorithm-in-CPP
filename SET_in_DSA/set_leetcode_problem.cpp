// You are given two arrays (sets) having M and N intergers . 
//Let P be the numbers of elements in the first array but not in the second array. 
//Let Q be the number of elements in the 2nd array but not in the 1st array. 
//Print the value of P*Q.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> s1;
    set<int> s2;
    set<int> s3;
    set<int> s4;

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

    
    
    set_difference( s1.begin(), s1.end(), 
                      s2.begin(), s2.end(),
                      inserter(s3 , s3.begin() )
                      
                     ) ;
                     
    set_difference( s2.begin(), s2.end(), 
                      s1.begin(), s1.end(),
                      inserter(s4 , s4.begin() )
                      
                     ) ;
                     
                     int P , Q ;
                     
    P = s3.size() ;
    Q = s4.size() ;
    
    cout<<P*Q;

     

    return 0;


}