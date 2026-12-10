//wap to print the given array in decreasing order.
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[5] = {2,3,3,3,10}; 

    map<int , int , greater<int> > m;

    for(int i : a)  // i is the value of the array element, not the index.
    {
        //m[i] = m[i] + 1; // This would count the frequency of each element in the array.
        m[i] ++ ; // Store the square of the element as the value in the map.
    }

    for(auto elem : m) // elem is a pair of (key, value)
    {
        cout<<elem.first<<"-"<<elem.second<<endl;
        //cout<<elem.first<<"-"<<(elem.first*elem.first)<<endl;
    }

    return 0;
}
