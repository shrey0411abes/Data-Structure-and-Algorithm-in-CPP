//Postorder Traversal of Binary Tree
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

int main()
{
    node*root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->right = new node(6);
    root->right->right->left = new node(7);

    cout<<"Postorder = "<<endl;
    Postorder(root);

    return 0 ;
}