//Binary tree implementation : count total nodes , sum of nodes , height , count nodes with 1 child nodes , 
//count nodes with 2 child nodes , count leaf nodes , check strictly binary and traversals.
#include <bits/stdc++.h>
using namespace std;

struct node
{
    int value;
    node*left ;
    node*right ;
    node(int data)
    {
        value = data;
        left = right = nullptr;
    }
};

int CountNodes(node*root)
{
    if(root == nullptr)
    {
        return 0;
    }

    else
    {
        return 1+ CountNodes(root->left) + CountNodes(root->right) ;
    }

}

int SumNodes(node*root)
{
    if(root == nullptr)
    {
        return 0;
    }

    else
    {
        return root->value + SumNodes(root->left) + SumNodes(root->right) ;
    }
}

int Height(node* root)
{
    if(root == nullptr)
    {
       return 0 ;
    }

    else
    {
        int left ;
        int right ;
        left = Height(root->left) ;
        right = Height(root->right);
        if(left > right)
        {
            return (left + 1) ;
        }

        else
        {
            return (right + 1) ;
        }

    }
}

int CountLeafNodes(node* root)
{
    if(root == nullptr)
    {
        return 0;
    }

    else if(root->left == nullptr && root->right == nullptr)
    {
        return 1;
    }

    else
    {
        return CountLeafNodes(root->left) + CountLeafNodes(root->right);
    }
}

int CountOneChild(node* root)
{
    if(root == nullptr)
    {
        return 0;
    }

    else if((root->left == nullptr && root->right != nullptr) ||
            (root->left != nullptr && root->right == nullptr))
    {
        return 1 + CountOneChild(root->left) + CountOneChild(root->right);
    }

    else
    {
        return CountOneChild(root->left) + CountOneChild(root->right);
    }
}

int CountTwoChildren(node* root)
{
    if(root == nullptr)
    {
        return 0;
    }

    else if(root->left != nullptr && root->right != nullptr)
    {
        return 1 + CountTwoChildren(root->left) + CountTwoChildren(root->right);
    }

    else
    {
        return CountTwoChildren(root->left) + CountTwoChildren(root->right);
    }
}

bool StrictlyBinary(node* root)
{
    if(root == nullptr)
    {
        return true;
    }

    else if((root->left == nullptr && root->right != nullptr) ||
            (root->left != nullptr && root->right == nullptr))
    {
        return false;
    }

    else
    {
        return StrictlyBinary(root->left) && StrictlyBinary(root->right);
    }
}

void Inorder(node* root)
{
    if(root == nullptr)
    {
        return ;
    }

    else
    {
        Inorder(root->left) ;
        cout<<root->value<<" ";
        Inorder(root->right) ;
    }
}

void Preorder(node* root)
{
    if(root == nullptr)
    {
        return ;
    }

    else
    {
        cout<<root->value<<" ";
        Preorder(root->left) ;
        Preorder(root->right) ;
    }
}

void Postorder(node* root)
{
    if(root == nullptr)
    {
        return ;
    }

    else
    {
        Postorder(root->left) ;
        Postorder(root->right) ;
        cout<<root->value<<" ";
    }
}

int main()
{
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(5);
    root->right->right = new node(6);
    root->right->right->left = new node(7);

    cout<<"The number of nodes = "<<CountNodes(root)<<endl;

    cout<<"Sum of nodes = "<<SumNodes(root)<<endl;

    cout<<"Height of tree = "<<Height(root)<<endl;

    cout<<"Leaf Nodes = "<<CountLeafNodes(root)<<endl;

    cout<<"Nodes with 1 child = "<<CountOneChild(root)<<endl;

    cout<<"Nodes with 2 children = "<<CountTwoChildren(root)<<endl;

   if(StrictlyBinary(root))
   {
    cout<<"The tree is Strictly Binary."<<endl;
   }

   else
   {
    cout<<"The tree is not Strictly Binary."<<endl;
   }  

    cout<<"Inorder = " ;
    Inorder(root) ;

    cout<<endl;

    cout<<"Preorder = ";
    Preorder(root) ;

    cout<<endl;

    cout<<"Postorder = " ;
    Postorder(root) ;

    return 0;
}