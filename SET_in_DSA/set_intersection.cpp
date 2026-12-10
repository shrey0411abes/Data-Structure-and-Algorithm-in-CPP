//wap to input two sets s1 and s2 , find out the new set in which we have common values of s1 and s2.
#include <iostream>
#include <set>
using namespace std;

int main()
{

set<int> s1;

int n , x;
cin>>n;

for(int i = 1 ; i<= n ; i++)
{
    cin>>x;
    s1.insert(x);
    
}

for(int a : s1)
{
    cout<<" "<<a;
}

cout<<endl;

set<int> s2;

int m , y;
cin>>m;

for(int i =1 ; i<= m ; i++)
{
    cin>>y;
    s2.insert(y);
}

for(int b : s2)
{
    cout<<" "<<b;
}

cout<<endl;

set<int>s3;

for(int a : s1)
{
    for( int b : s2)
    {
        if(a==b)
        {
            s3.insert(a);
        }
    }
}

for(int c : s3)
{
    cout<<"Common element: "<<c;
}

return 0;


}

//for(int v : s1)
// {
//     int c = s2.count(v);
//     {
//         if(c == 1)
//         {
//             s3.insert(v);
//         }
//     }
// }

