// This code demonstrates how to count the frequency of elements in an array using a map in C++.
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[5] = {1,3,7,9,10}; 

    map<int , int> m;

    for(int i : a)  // i is the value of the array element, not the index.
    {
        //m[i] = m[i] + 1; // This would count the frequency of each element in the array.
        m[i] = i*i; // Store the square of the element as the value in the map.
    }
    for(auto elem : m) // elem is a pair of (key, value)
    {
        cout<<elem.first<<"-"<<elem.second<<endl;
        //cout<<elem.first<<"-"<<(elem.first*elem.first)<<endl;
    }

    return 0;
}

//new question
//1-1   
//3-9
//7-49
//9-81
//10-100