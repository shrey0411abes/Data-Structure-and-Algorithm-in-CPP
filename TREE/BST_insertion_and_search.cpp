//Insertion and Search in a BST using inorder traversal.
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

node* insertIntoBST(node* root, int val) 
    {
        if(root == nullptr)
        {
            return new node(val);
        }

        if(val > root->data)
        {
            root->right = insertIntoBST(root->right , val) ;
        }

        else if(val < root->data)
        {
           root->left = insertIntoBST(root->left , val);
        }

        return root;     
    }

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

    node* searchBST(node* root, int val) 
    {
        if(root == nullptr)
        {
            return root;
        }

        if(val < root->data)
        {
            return searchBST(root->left , val);
            return searchBST(root->right , val);
        }

        return root;
        
    }

    int main()
    {
        node*root = nullptr;
        root = insertIntoBST(root , 10);
        insertIntoBST(root , 11);
        insertIntoBST(root , 5);
        insertIntoBST(root , 7);
        insertIntoBST(root , 4);
        insertIntoBST(root , 2);
        insertIntoBST(root , 25);
        insertIntoBST(root , 45);
        insertIntoBST(root , 22);
        insertIntoBST(root , 40);
        Inorder(root);

        cout<<endl;

        root = searchBST(root , 21);
        if(root == nullptr)
        {
            cout<<"Node not found"<<endl;
        }
        else
        {
            cout<<"Node found"<<endl;
        }

        return 0;
    }