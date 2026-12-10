//Insertion of a node in a binary tree using Level-Order Traversal (BSF)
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
        left = right = nullptr;
    }
};

node* insertNode(node*root , int key)
{
    if(root == nullptr) //if the tree is empty (there is no node or root) then we insert the first node i.e. root.
    {
        root = new node(key);
        return root;    //then after inserting we return to root.
    }

    queue <node*> q ; // making a queue to ensure or check that which nodes we have visited.
    q.push(root);

    while( ! q.empty() ) //do the traversal until the queue becomes empty.
    {
        node*current = q.front();
        q.pop();

        if(current->left != nullptr) //if the node exists.
        {
            q.push(current->left);  //push the node to queue to ensure that we have visited that node.
        }
        else
        {
            current->left = new node(key); //if the node does not exists then we insert a node with the value 'key' .
            return root;   //after insertion we will return to root node again.
            //only one node is inserted at a time and after insertion of one node the control returns to root (first) node.
            //if one more node is to be inserted then the traversal starts from root node again and traverses the binary tree completely until insertion.
            //(until it requires to insert the node at the right position.)
        }

        if(current->right != nullptr )  //similar algorithm runs for both subtress (left and right). 
        {
            q.push(current->right);
        }
        else
        {
            current->right = new node(key);
            return root;
        }

    }

    return root ; //ensure return // If the loop ends without inserting (though unlikely) , the function won't return properly.
}

void inorder(node* current)
{
    if(current == nullptr)
    {
        return ;
    }

    inorder(current->left);
    cout<<current->data<<" ";
    inorder(current->right);
}

int main()
{
    node* root = new node(15);
    root->left = new node(11);
    root->left->left = new node(16);
    root->left->right = new node(17);
    root->right = new node(9);
    root->right->left = new node(18);

    cout<<"Inorder Traversal before insertion : " ;
    inorder(root) ;
    cout<<endl;
  
    insertNode(root , 20);  //function call  

    cout<<"Inorder Traversal after insertion : " ;
    inorder(root) ;
    cout<<endl;

    return 0;
}