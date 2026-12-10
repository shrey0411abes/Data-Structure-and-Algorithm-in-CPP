//wap to insert , find and delete elements from an ordered map using STL functions.
#include <bits/stdc++.h>
using namespace std;
int main()
{

    map<int , string> m ; //map stores key-value pairs. Keys are stored in ascending order automatically.
    m[101] = "Rohan";
    m[102] = "Mohan";
    m[103] = "Ram";
    m[104] = "Shyam";
    m[105] = "Arjun" ;

    for(auto elem : m) //displaying the elements of map.
    {
        cout<<"Key: "<<elem.first<<" Value: "<<elem.second<<endl;
    }
    cout<<endl;

    auto it = m.find(103); //STL function .find() is used to find an element.
                           //It returns an iterator to the element if found else it will return m.end(). 

    if(it != m.end())
    {
        cout<<"Element found:"<<endl;
        cout<<"Key: "<<it->first<<" Value: "<<it->second<<endl;
    }

    else
    {
        cout<<"Element not found"<<endl;
    }

    cout<<endl;
    m.erase(102); //STL function to erase an element with key 102 in map .

    for(auto elem : m )
    {
       cout<<"Key: "<<elem.first<<" Value: "<<elem.second<<endl;
    }

    return 0;

}