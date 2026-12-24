//Given a graph represented using an adjacency list, implement BFS and DFS traversals. Using BFS, find the shortest 
//path (minimum number of edges) between a given source and destination vertex. Also, use DFS to detect whether the 
//graph contains a cycle and determine the number of connected components.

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
            DFS(x, Adj, visited);
    }
}

void ShortestPath(int s, int d, vector<int> Adj[], int v)
{
    vector<int> dist(v, -1);
    vector<int> parent(v, -1);
    queue<int> q;

    dist[s] = 0;
    q.push(s);

    while(!q.empty())
    {
        int node = q.front();
        q.pop();

        for(int x : Adj[node])
        {
            if(dist[x] == -1)
            {
                dist[x] = dist[node] + 1;
                parent[x] = node;
                q.push(x);
            }
        }
    }

    if(dist[d] == -1)
    {
        cout << "No Path Exists";
    }
    else
    {
        vector<int> path;

        for(int i=d; i!=-1; i=parent[i])
            path.push_back(i);

        cout << "Shortest Path : ";

        for(int i=path.size()-1; i>=0; i--)
            cout << path[i] << " ";

        cout << endl;
        cout << "Minimum Edges : " << dist[d];
    }
    cout << endl;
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
            return true;
    }
    return false;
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

int main()
{
    int v,e,a,b,s,d;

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

    cout << "Enter destination vertex : ";
    cin >> d;

    BFS(s, Adj, v);

    vector<bool> visited(v, false);

    cout << "DFS Traversal : ";
    DFS(s, Adj, visited);
    cout << endl;

    ShortestPath(s, d, Adj, v);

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
        cout << "Graph contains Cycle" << endl;
    else
        cout << "Graph does not contain Cycle" << endl;

    cout << "Connected Components : ";
    cout << Components(v, Adj);

    return 0;
}
