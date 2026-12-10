//Given an array of N integers . 
//Print the unique elemets from array in increasing order . 
//Also print the count of unique elemets.

#include <bits/stdc++.h>
using namespace std;

int main() 
{
    
    set<int> s1;
    int n , x;
    cin>>n ;
    
    for( int i = 0 ; i < n ; i++)
    {
        cin>>x;
        s1.insert(x);
    }
    
    for(int v : s1)
    {
        cout<<" "<<v;
    }
    
    cout<<endl;
    
    cout<<s1.size();
    
    return 0;


}