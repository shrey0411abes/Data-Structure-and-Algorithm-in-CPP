//Level order traversal in a complete binary tree (CBT) .
#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node*left;
    node*right;

    node(int value)
    {
        data = value;
        left = nullptr;
        right = nullptr;
    }

};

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

    return result ;
}

int main()
{
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->left = new node(6);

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
