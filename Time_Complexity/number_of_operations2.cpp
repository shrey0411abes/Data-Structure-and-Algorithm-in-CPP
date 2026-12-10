//wap to find the number of operations performed by an algorithm with time complexity of O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N=1000000 ; //N=10^6
    long long operations = 0;

    //algorithm with time complexity of O(N^2)--> Nested for loop.
    for(int i = 0; i<N ; i++) //for each iteration of i , j runs N times.
    {
        for(int j = 0 ; j<N ; j++)
        {
            operations++ ;
        }
    }

    cout<<"Number of operations performed = "<<operations<<endl;

    return 0;
}