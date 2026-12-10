//If a CBT is given and we have to add nodes though level order.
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
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);
    root->right->right = new node(7);

    queue <node*> q ;
    
    q.push(root->left->left);
    q.push(root->left->right);
    q.push(root->right->left);
    q.push(root->right->right);
    
    
    int n=3 ;
    
    for(int i = 0 ; i<n ; i++)
    {
        InsertionCBT(root , 8+i , q);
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
