//MIN heap using priority queue via STL
#include <bits/stdc++.h>
using namespace std;

int main()
{

priority_queue<int , vector<int> , greater<int>> pq;
pq.push(20);
pq.push(10);
pq.push(30);
pq.push(5);
pq.push(40);

while(! pq.empty())
{
    cout<<pq.top()<<endl;
    pq.pop();
}

return 0;

}