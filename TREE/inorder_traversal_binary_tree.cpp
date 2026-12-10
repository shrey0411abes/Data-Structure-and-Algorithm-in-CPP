//Inorder Traversal of Binary Tree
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

int main()
{
    node*root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->right = new node(6);
    root->right->right->left = new node(7);

 //                1
 //               / \
 //               2   3
 //              / \   \
 //             4   5   6
 //                     /
 //                    7

cout<<"Inorder = "<<endl;
Inorder(root);

return 0;

}