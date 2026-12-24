//Given a graph with N vertices and M edges, represent the graph using an adjacency matrix or an adjacency list. 
//Perform Breadth First Search (BFS) and Depth First Search (DFS) starting from a given source vertex, and print the traversal order. 
//Also, determine the number of connected components and detect whether the graph contains a cycle using BFS or DFS. 

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void BFS(int s, vector<int> Adj[], int v)
{
    vector<bool> visited(v, false);
    queue<int> q;

    visited[s] = true;
    q.push(s);

    cout << "BFS Traversal : ";

    while(!q.empty())
    {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for(int x : Adj[node])
        {
            if(!visited[x])
            {
                visited[x] = true;
                q.push(x);
            }
        }
    }
    cout << endl;
}

void DFS(int s, vector<int> Adj[], vector<bool> &visited)
{
    visited[s] = true;
    cout << s << " ";

    for(int x : Adj[s])
    {
        if(!visited[x])
        {
            DFS(x, Adj, visited);
        }
    }
}

int Components(int v, vector<int> Adj[])
{
    vector<bool> visited(v, false);
    int count = 0;

    for(int i=0; i<v; i++)
    {
        if(!visited[i])
        {
            count++;
            DFS(i, Adj, visited);
        }
    }
    return count;
}

bool Cycle(int s, int parent, vector<int> Adj[],
           vector<bool> &visited)
{
    visited[s] = true;

    for(int x : Adj[s])
    {
        if(!visited[x])
        {
            if(Cycle(x, s, Adj, visited))
                return true;
        }
        else if(x != parent)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int v,e,a,b,s;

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
        Adj[b].push_back(a);
    }

    cout << "Enter source vertex : ";
    cin >> s;

    BFS(s, Adj, v);

    vector<bool> visited(v, false);

    cout << "DFS Traversal : ";
    DFS(s, Adj, visited);
    cout << endl;

    cout << "Connected Components : ";
    cout << Components(v, Adj) << endl;

    vector<bool> vis(v, false);
    bool cycle = false;

    for(int i=0; i<v; i++)
    {
        if(!vis[i])
        {
            if(Cycle(i, -1, Adj, vis))
            {
                cycle = true;
                break;
            }
        }
    }

    if(cycle)
        cout << "Graph contains Cycle";
    else
        cout << "Graph does not contain Cycle";

    return 0;
}
