//Sort in order ---> even num in descending followed by odd num in ascending order.

#include <bits/stdc++.h>
using namespace std;

bool even_then_odd(int a , int b)
{
    if(a%2 == 0 && b%2 != 0)
    {
        return true;
    }

    if(a%2 != 0 && b%2 == 0)
    {
        return false;
    }

    if(a%2 == 0)
    {
        return a<b;
    }

    else
    {
        return a>b;
    }
}

int main()
{
        vector<int> v = {7,3,4,6,1,2};

    sort(v.begin(), v.end(), even_then_odd );

    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}