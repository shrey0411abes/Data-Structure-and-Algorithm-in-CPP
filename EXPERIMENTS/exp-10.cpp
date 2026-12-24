//Given a directed graph, determine whether it is a Directed Acyclic Graph (DAG). If the graph is acyclic, 
//perform Topological Sorting and print the ordering of the vertices; otherwise, report that topological sorting is not possible.

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

bool DFS(int s, vector<int> Adj[], vector<int> &visited,
         stack<int> &st)
{
    visited[s] = 1;

    for(int x : Adj[s])
    {
        if(visited[x] == 0)
        {
            if(DFS(x, Adj, visited, st))
                return true;
        }
        else if(visited[x] == 1)
        {
            return true;
        }
    }

    visited[s] = 2;
    st.push(s);

    return false;
}

int main()
{
    int v,e,a,b;

    cout << "Enter vertices : ";
    cin >> v;

    cout << "Enter edges : ";
    cin >> e;

    vector<int> Adj[v];

    for(int i=1; i<=e; i++)
    {
        cout << "Enter the end-points : ";
        cin >> a >> b;

        Adj[a].push_back(b);
    }

    vector<int> visited(v, 0);
    stack<int> st;

    bool cycle = false;

    for(int i=0; i<v; i++)
    {
        if(visited[i] == 0)
        {
            if(DFS(i, Adj, visited, st))
            {
                cycle = true;
                break;
            }
        }
    }

    if(cycle)
    {
        cout << "Graph is not a DAG";
        cout << endl;
        cout << "Topological Sorting is not possible";
    }
    else
    {
        cout << "Graph is a DAG" << endl;
        cout << "Topological Sorting : ";

        while(!st.empty())
        {
            cout << st.top() << " ";
            st.pop();
        }
    }

    return 0;
}
