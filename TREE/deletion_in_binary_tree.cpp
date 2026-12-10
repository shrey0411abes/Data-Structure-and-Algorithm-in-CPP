//Deletion in Binary tree using level-order traversal (BFS)
#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int x)
    {
        data = x;
        left = nullptr;
        right = nullptr;
    }
};

// Find the deepest/rightmost node
Node* findDeepestNode(Node *root)
{
    if (root == nullptr)
        return nullptr;

    queue<Node*> q;
    q.push(root);

    Node *temp = nullptr;

    while (!q.empty())
    {
        temp = q.front();
        q.pop();

        if (temp->left != NULL)
            q.push(temp->left);

        if (temp->right != NULL)
            q.push(temp->right);
    }

    return temp;
}

// Delete the deepest node
void deleteDeepest(Node *root, Node *deepest)
{
    if (root == NULL || deepest == NULL)
        return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        if (temp->left != NULL)
        {
            if (temp->left == deepest)
            {
                delete temp->left;
                temp->left = NULL;
                return;
            }

            q.push(temp->left);
        }

        if (temp->right != NULL)
        {
            if (temp->right == deepest)
            {
                delete temp->right;
                temp->right = NULL;
                return;
            }

            q.push(temp->right);
        }
    }
}

// Delete a node using deepest node
Node* deletion(Node *root, int key)
{
    if (root == NULL)
        return NULL;

    queue<Node*> q;
    q.push(root);

    Node *target = NULL;
    Node *temp = NULL;

    // Find the node containing key
    while (!q.empty())
    {
        temp = q.front();
        q.pop();

        if (temp->data == key)
        {
            target = temp;
            break;
        }

        if (temp->left != NULL)
            q.push(temp->left);

        if (temp->right != NULL)
            q.push(temp->right);
    }

    // Key not found
    if (target == NULL)
        return root;

    // Find deepest node
    Node *deepest = findDeepestNode(root);

    // If tree has only one node
    if (target == deepest)
    {
        delete root;
        return NULL;
    }

    // Copy deepest node value to target node
    target->data = deepest->data;

    // Delete original deepest node
    deleteDeepest(root, deepest);

    return root;
}

// Level Order Traversal
void levelOrder(Node *root)
{
    if (root == NULL)
        return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if (temp->left != NULL)
            q.push(temp->left);

        if (temp->right != NULL)
            q.push(temp->right);
    }
}

int main()
{
    /*
              10
             /  \
            9    8
           / \  / \
         16 12 7  11
    */

    Node *root = new Node(10);

    root->left = new Node(9);
    root->right = new Node(8);

    root->left->left = new Node(16);
    root->left->right = new Node(12);

    root->right->left = new Node(7);
    root->right->right = new Node(11);

    cout << "Before deletion: ";
    levelOrder(root);

    int key = 9;

    root = deletion(root, key);

    cout << "\nAfter deletion: ";
    levelOrder(root);

    return 0;
}