#include <iostream>
#include <vector>
using namespace std;

bool dfs_visit(vector<int> adj[], vector<bool>& visited, vector<bool>& stack, int i)
{
    visited[i] = true;
    stack[i] = true;

    for(int j = 0; j < adj[i].size(); j++)
    {
        if(visited[i] == true)
        {
            return true;
        }

        if(!visited[i] && dfs_visit(adj, visited, stack, adj[i][j]) )
        {
            return true;
        }
    }

    stack[i] = false;
    return false;
}

bool cycledetection(vector<int> adj[], int v)
{
    vector<bool> visited(v, false);
    vector<bool> stack(v, false);

    for(int i = 0; i < v; i++)
    {
        if(!visited[i] && dfs_visit(adj, visited, stack, i))
        {
            return true;
        }
    }

    return false;
}

int main()
{
    int v, e, a, b;

    cout << "Enter vertices: ";
    cin >> v;

    cout << "Enter edges: ";
    cin >> e;

    vector<int> Adj[v];

    for(int i = 1; i <= e; i++)
    {
        cout << "Enter the endpoints: ";
        cin >> a >> b;

        Adj[a].push_back(b);
    }

    for(int i = 0; i < v; i++)
    {
        cout << i << " : ";

        for(int j = 0; j < Adj[i].size(); j++)
        {
            cout << Adj[i][j] << " , ";
        }

        cout << endl;
    }

    if(cycledetection(Adj, v))
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }

    return 0;
}
