#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int v,e,a,b,i,j;
    cout<<"Enter vertices : ";
    cin>>v;
    cout<<"Enter edges : ";
    cin>>e;

    vector<int>Adj[v];
    for(int i=1 ; i<=e ; i++)
    {
        cout<<"Enter the end-points : ";
        cin>>a>>b;

        Adj[a].push_back(b);
        Adj[b].push_back(a);
    }

    for(int i = 0 ; i<v ; i++)
    {
        cout<<i<<" : ";
        for(int j=0 ; j<Adj[i].size() ; j++)
        {
            cout<<Adj[i][j]<<" , ";
        }
        cout<<endl;
    }

    cout<<"Degree of vertices"<<endl;
    for(int i=0 ; i<v ; i++)
    {
        cout<<i<<":";
        cout<<"Degree of"<<i<<":"<<Adj[i].size()<<endl;
    }
}