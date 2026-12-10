//wap to count the frequency of elements in an array using ordered map.
#include <bits/stdc++.h>
using namespace std;
int main()

{
    int arr[]={2,4,5,8,9,1,2,3,4,6,7,8,9,}; 
    
    map<int , int> m; //m creates an ordered map where [key]->array elements and [value]->frequency of element.

    for(int i=0 ; i<13 ; i++)
    {
        m[arr[i]]++ ;
    }
    
    for(auto elem : m)
    {
        cout<<"Element "<<elem.first<<" Frequency: "<<elem.second<<endl;

    }

    return 0;
}