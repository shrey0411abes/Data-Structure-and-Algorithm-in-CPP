//wap to erase() , find() , accumulate() and count() the elements in set using STL functions.
#include <bits/stdc++.h>
using namespace std;
int main()

{ 
    set<int> s1;
    
    int n , x;
    cin>>n;

    for(int i=0 ; i<n ; i++)
    {
        cin>>x;
        s1.insert(x);
    }

    for(int v : s1)
    {
        cout<<" "<<v;
    }

    cout<<endl;

    cout<<"Sum of all elements of set s1: "<<accumulate(s1.begin(), s1.end(), 0); //STL function to calculate the sum of all elements in the set. 
    
    cout<<endl;

    int key; //enter key (element) over which find() , count() and erase() operations are to be performed.
    cin>>key;

    if(s1.find(key) != s1.end()) //find() returns an iterator to the element if found, otherwise it returns an iterator to the end of the set.
    {
        cout<<"Key is found in the set"<<endl;
    }
    else
    {
        cout<<"Key is not found"<<endl;
    }

    cout<<"Count of key: "<<s1.count(key)<<endl; //STL function to count the number of occurrences(frequency) of a key in the set. 
                                                //Since sets do not allow duplicate elements, the count will be either 0 or 1.


    s1.erase(key); //STL function to erase an element from the set.
    cout<<"Set after erasing key:";

    for(int v : s1)
    {
        cout<<" "<<v;
    }

    cout<<endl;

    cout<<"Sum of all elements after erasing key: "<<accumulate(s1.begin() , s1.end() , 0);


    return 0;

}