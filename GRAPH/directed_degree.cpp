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
    int outdegree[v] = {0};
    int indegree[v] = {0};

    for(int i=0 ; i<v ; i++)
    {
        outdegree[i]=Adj[i].size();
    }

    for(int i=0; i<v ; i++)
    {
        for(int j=0 ; j<Adj[i].size(); j++)
        {
            indegree[Adj[i][j]]++ ;
        }
    }

    for(int i=0 ; i<v; i++)
    {
        cout<<"Outdegree of"<<i<<":"<<outdegree[i]<<endl;
        cout<<"Indegree of"<<i<<":"<<indegree[i]<<endl;
    }

}