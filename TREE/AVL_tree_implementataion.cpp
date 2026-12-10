//Insertion in AVL Tree using recursive BST and rotations
#include <bits/stdc++.h>
using namespace std;

struct node
{
    int key;
    node* left , *right;
    int height;
    node(int k)
    {
        key = k;
        left = nullptr;
        right = nullptr;
        height = 1;
    }
};

int height(node *n)
{
    return n ? n->height : 0 ;
}

int updateHeight(node *n)
{
    return n->height = 1 + max(height(n->left) , height(n->right) ) ;
}

int getBalance(node *n)
{
    return n ? height(n->left) - height(n->right) : 0 ;
}

node* leftRotate(node *x)
{
    node* y = x->right;
    node* b = y->left ;

    y->left = x;
    x->right = b;

    updateHeight(x);
    updateHeight(y);

    return y;
}

node* rightRotate(node* y)
{
    node* x = y->left;
    node* b = x->right;

    x->right = y;
    y->left = b;

    updateHeight(x);
    updateHeight(y);

    return x;
}

void preorder(node* root)
{
    if(root == nullptr)
    {
        return ;
    }

    cout<<root->key;
    preorder(root->left);
    preorder(root->right);
    
}

node* insert(node* root , int key)
{
    if(root == nullptr)
    {
        return new node(key);
    }

    if(key < root->key)
    {
        root->left = insert(root->left , key);
    }

    else if(key > root->key)
    {
        root->right = insert(root->right , key) ;
    }

    else
    {
        return root ;
    }

    updateHeight(root);

    int balance = getBalance(root);

    if( (balance > 1) && (key < root->left->key) )
    {
        return rightRotate(root);
    }

    if(balance < -1 && key > root->right->key)
    {
        return leftRotate(root);
    }

    if( (balance < -1) && (key < root->right->key) )
    {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    if( (balance > 1) && (key > root->left->key) )
    {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    return root;
}

int main()
{
    node* root = nullptr;

    root = insert(root , 10);
    root = insert(root , 20);
    root = insert(root , 30);
    root = insert(root , 40);
    root = insert(root , 50);
    root = insert(root , 25);

    cout<<"Preorder Traversal in AVL Tree : "<<endl;
    preorder(root);

    return 0;
}