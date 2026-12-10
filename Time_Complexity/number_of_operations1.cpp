//wap to find the number of operations performed by an algorithm with time complexity of O(N).
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N = 1000000 ; //N=10^6
    long long operations = 0;

    //algorithm with time complexity of O(N).
    for(int i=0 ; i<N ; i++) //this loop runs N times with time complexity of O(N).
    {
        operations++ ; //1 operation per iteration
    }

    cout<<"Number of operations performed = "<<operations<<endl;

    return 0;
}