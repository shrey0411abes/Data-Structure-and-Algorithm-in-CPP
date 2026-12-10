#include <iostream>
#include <set>
#include <numeric>
#include <algorithm>

using namespace std;

int main()
{
    set<int> s;

    int n , x;
    cin>>n;

    for(int i = 1 ; i<= n ; i++)
    {
        cin>>x;
        s.insert(x);

    }

    for(int v : s)
    {
        cout<<" "<<v;

    }

    cout<<endl;

    int sum = accumulate(s.begin() , s.end() , 0);
    cout<<sum;

    cout<<endl;

    int max = *max_element(s.begin() , s.end() );
    cout<<max;

    cout<<endl;

    int min = *min_element(s.begin() , s.end() );
    cout<<min;

    return 0;
}