//Given a binary tree with N nodes, perform Preorder, Inorder, Postorder, and Level Order traversals, and display the traversal sequences.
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

void Inorder(node*root)
{
    if(root == nullptr)
    {
        return ;
    }

    else
    {
        Inorder(root->left);
        cout<<root->data<<" ";
        Inorder(root->right);
    }
}

void Preorder(node*root)
{
    if(root == nullptr)
    {
        return ;
    }

    else
    {
        cout<<root->data<<" ";
        Preorder(root->left);
        Preorder(root->right);
    }
}

void Postorder(node*root)
{
    if(root == nullptr)
    {
        return ;
    }

    Postorder(root->left);
    Postorder(root->right);
    cout<<root->data<<" ";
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
    root->right->right = new node(7);
    root->left->left->left = new node(8);
    root->left->left->right = new node(9);

    cout<<"Inorder = ";
    Inorder(root);
    cout<<endl;

    cout<<"Preorder = ";
    Preorder(root);
    cout<<endl;

    cout<<"Postorder = ";
    Postorder(root);
    cout<<endl;

    vector<vector<int>> levels = levelOrder(root);
    for(auto &level : levels)
    {
        for(int val : level)
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }

    return 0 ;

}
