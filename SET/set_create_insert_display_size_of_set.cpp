//wap to create a set , insert some elements , display all elements , and print the size of the set.
#include <iostream>
#include <set> // header file for set container in C++ .
using namespace std;

int main()
{
    set<int> s; // creating a set of integers

    int n , x; // n is the number of elements to be inserted, x is the variable to hold the input value
    cin>>n;

    for(int i=0 ; i<n ; i++) // loop to insert elements into the set
    {
        cin>>x;
        s.insert(x); //STL function to insert an element into the set.
    }

    for(int v : s) //for-each (range-based) loop to display all elements of the set.
    {
        cout<<" "<<v<<endl;
    }

    cout<<"Size of the set: "<<s.size(); //STL function to find the size of the set.
    
    return 0;

}