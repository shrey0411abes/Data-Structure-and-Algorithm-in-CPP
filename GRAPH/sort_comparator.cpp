#include <bits/stdc++.h>
using namespace std;

bool sort_comparator(int a , int b)
{
    return a<b ;
}

int main()
{
    vector<int> v = {7,3,4,6,1,2};

    sort(v.begin(), v.end(), sort_comparator);

    for(int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}