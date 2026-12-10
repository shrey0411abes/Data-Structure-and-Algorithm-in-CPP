//If initially there is no CBT and we have to add nodes from root.
#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data ;
    node* left ;
    node* right ;

    node(int value)
    {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

node*InsertionCBT(node* root , int val , queue <node*> &q)
{
    node* newNode = new node(val);
    if(root == nullptr)
    {
        root = newNode;
        q.push(root);
        return root;
    }

    node*current = q.front();

    if(current -> left == nullptr)
    {
        current->left = newNode;
    }
    else if(current -> right == nullptr)
    {
        current -> right = newNode ;
        q.pop() ;
    }

    q.push(newNode);

    return root ;
}

vector<vector<int>> levelOrder(node*root)
{
    vector<vector<int>> result;

    if(root == nullptr)
    {
        return result;
    }

    queue <node*> q ;
    q.push(root);
    while(! q.empty())
    {
        vector<int> visited;
        int level = q.size();

        for(int i = 0 ; i < level ; i++)
        {
            node*current = q.front();
            q.pop();

            visited.push_back(current->data);

            if(current->left != nullptr)
            {
               q.push(current->left);
            }

            if(current->right != nullptr)
            {
                q.push(current->right);
            }

        }

        result.push_back(visited);
    }

    return result;
}

int main()
{ 
    node* root = nullptr;
    
    queue <node*> q ;
    
    int n=9 ;
    
    for(int i = 0 ; i<n ; i++)
    {
        root = InsertionCBT(root , i+ 1 , q);
    }

    vector<vector<int>> levels = levelOrder(root);
    for(auto &level : levels)
    {
        for(int val : level)
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }

    return 0;

}
