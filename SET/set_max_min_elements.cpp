//wap to find the maximum and minimum elements in a set using STL functions.
#include <bits/stdc++.h>
using namespace std;
int main()

{
    set<int> s;

    int n , x;
    cin>>n;

    for(int i=0 ; i<n ; i++)
    {
       cin>>x;
       s.insert(x);
    }

    for(int v : s)
    {
        cout<<" "<<v;
    }
    cout<<endl;

    cout<<"Maximum element: "<<*max_element( s.begin() , s.end() )<<endl;

    cout<<"Minimum element: "<<*min_element( s.begin() , s.end() );

    //star (*) is used to access the value. (*) dereferences the iterator to obtain the actual value.
    //*max_element( s.begin() , s.end() ) STL function to find the maximum value in the set.
    //*min_element( s.begin() , s.end() ) STL function to find the minimum value in the set.

    return 0;
}