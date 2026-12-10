//wap to create a set of strings.
//set returns the strings in sorted (alphabetical / lexicographical ) order without duplicates.
#include <bits/stdc++.h>
using namespace std;
int main()

{
    set<string> s; //string stores both single alphabets as well as words.
    int n;
    cin>>n ;

    string ch;

    for(int i = 0 ; i<n ; i++)
    {
        cin>>ch;
        s.insert(ch);
    }

    for(string v : s)
    {
        cout<<" "<<v;
    }

    return 0;
}