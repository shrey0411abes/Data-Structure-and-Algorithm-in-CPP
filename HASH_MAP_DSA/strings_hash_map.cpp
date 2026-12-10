//wap to input an array of strings and print that array in descending order using ordered map.
#include <bits/stdc++.h>
using namespace std;
int main()

{
    int n; //size of array
    cin>>n;

    string arr[n]; //array of strings

    for(int i=0 ; i<n ; i++) //input of strings
    {
        cin>>arr[i];
    }

    map<string , int , greater<string> > m; //map for descending order
                                            //greater<string> is uesd to sort keys in descending order.

    for(int i=0 ; i<n ; i++) //store string in map.
                            //[key] -> string , [value] -> frequency of the string
    {
        m[arr[i]]++ ; 
    }

    for(auto elem : m)
    {
        cout<<" "<<elem.first; //prints the strings (keys) in descending order , but duplicates are not not printed as map stores only unique keys.
        //cout<<elem.first<<"-"<<elem.second<<endl; //prints both strings and their frequencies in descending order.
    }

    return 0;
}