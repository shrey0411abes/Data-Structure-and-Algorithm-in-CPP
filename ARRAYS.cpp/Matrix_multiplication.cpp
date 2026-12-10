//wap to find and print matrix multiplication of user inputed matrix order and their elements. 
#include <bits/stdc++.h>
using namespace std;
int main()
{ 
    int m,n,p,q;
    cin>>m>>n>>p>>q;
    if(n!=p)
    {
        cout<<"Matrix multiplication is not possible.";
        return 0;
    }
    
    vector<vector<int>> a(m, vector<int>(n));
    vector<vector<int>> b(p, vector<int>(q));
    vector<vector<int>> c(m, vector<int>(q));
    
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>a[i][j];
        
        }
    }
    
    for(int i=0;i<p;i++)
    {
        for(int j=0;j<q;j++)
        {
            cin>>b[i][j];
        }
    }
    
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<q;j++)
        {
            c[i][j]=0;
        }
    }
    
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<q;j++)
        {
            for(int k=0;k<n;k++)
            {
                c[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<q;j++)
        {
            cout<<" "<<c[i][j];
        }
    }
    return 0;
}