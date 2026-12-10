//Deletion in a BST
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

node*findMin(node*root)
{
    while(root->left != nullptr)
    {
       root = root->left;
    }
    return root;
}

node*deleteNode(node*root , int key)
{
    if(root == nullptr)
    {
        return root;
    }

    if(key < root->data)
    {
        root->left = deleteNode(root->left , key);
    }

    else if(key > root->data )
    {
        root->right = deleteNode(root->right , key);
    }

    else
    {
        if(root->left == nullptr)
        {
           node*temp = root->right;
           delete(root);
           return temp;
        }

        if(root->right == nullptr)
        {
            node*temp = root->left;
            delete(root);
            return temp;
        }
        node*successor = findMin(root->right);
        root->data = successor->data;
        root->right = deleteNode(root->right , successor->data);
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

        deleteNode(root , 8);
        Inorder(root);
        cout<<endl;

        deleteNode(root , 2);
        Inorder(root);
        cout<<endl;

        deleteNode(root , 15);
        Inorder(root);
        cout<<endl;


        return 0;

    }