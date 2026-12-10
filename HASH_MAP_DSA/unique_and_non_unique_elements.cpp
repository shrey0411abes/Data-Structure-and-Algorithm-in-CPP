//wap to find the count of [distinct] unique and non-unique elements and also the sum of unique and non-unique elements in an array using unordered map(hash map).
#include <bits/stdc++.h>
using namespace std;
int main()

{
    int n; //size of array
    cin>>n;

    int arr[n]; //input array
    for(int i=0 ; i<n ; i++) //input elements of array
    {
        cin>>arr[i];
    }

    unordered_map<int , int> m; //map to store key(element) and value(frequency of element) of an array.

    for(int i=0 ; i<n ; i++) //storing elements in the map
    {
        m[arr[i]]++ ; //counting frequency
    }

    //initialisation
    int unique_count = 0;
    int non_unique_count = 0;

    int unique_sum = 0;
    int non_unique_sum = 0;

    for(auto elem : m) //traversing hash map 
                       //for each loop to acccess the key-value pairs of the map.
    {
        cout<<elem.first<<"-"<<elem.second<<endl;

        if(elem.second == 1) //if the frequency is 1 , element is unique
        {
            unique_count++ ; //increment by 1
            unique_sum += elem.first; //sum of unique of elements
        }

        else
        {
           non_unique_count++ ; //if frequency is more than 1 , element is non-unique
           non_unique_sum += elem.first ; //sum of non-unique elements
        }
    }

    cout<<" "<<unique_count;
    cout<<" "<<non_unique_count;

    cout<<endl;

    cout<<" "<<unique_sum ;
    cout<<" "<<non_unique_sum;

    return 0;
}
