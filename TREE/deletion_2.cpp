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

void deleteDeep(node*root , node*dnode)
{
    queue <node*> q;
    q.push(root);
    node* temp;

    while(! q.empty())
    {
        temp = q.front();
        q.pop();

        if(temp == dnode)
        {
            temp == nullptr ;
            delete(dnode);
            return ;
        }

        if(temp->right != nullptr)
        {
            if(temp->right == dnode)
            {
                temp->right == nullptr;
                delete(dnode);
                return ;
            }
            q.push(temp->right);
        }

        if(temp->left != nullptr)
        {
            if(temp->left == dnode)
            {
                root->left == nullptr;
                delete(dnode);
                return;
            }
            q.push(temp->left);
        }

    }
}

node* deletion(node* root , int key)
{
    if(root == nullptr)
    {
        return nullptr;
    }

    if(root->left == nullptr && root->right == nullptr)
    {
        if(root->data == key)
        {
            return nullptr ;
        }

        else
        {
            return root;
        }
    }

    queue <node*> q;
    q.push(root);

    int x;
    node*temp ;
    node*keynode ;

    while(! q.empty() )
    {
       temp = q.front();
       q.pop();

       if(temp->data == key)
       {
        keynode = temp ;
       }
       if(temp->left != nullptr)
       {
         q.push(root->left);
       }
       if(temp->right != nullptr)
       {
        q.push(root->right);
       }
    }

    if(keynode != nullptr)
    {
        x = temp->data;
    }
    keynode->data = x;

    deleteDeep(root , temp) ;
    return root;
}

void inorderTraversal(node*root)
{
    if(root == nullptr)
    {
        return ;
    }
    inorderTraversal(root->left);
    cout<<root->data<<" ";
    inorderTraversal(root->right);
}

int main()
{
    node*root = new node(10);
    root->left = new node(9);
    root->left->left = new node(8);
    root->left->right = new node(7);

    root->right = new node(11);
    root->right->left = new node(6);
    root->right->right - new node(5);

    deletion(root , 9 );
    inorderTraversal(root);

    return 0;

}