//Exp-6-Given a Binary Search Tree (BST), implement INSERT, SEARCH, and DELETE operations while maintaining BST 
//properties, and display the inorder traversal after all operations. Also, given a set of strings, implement a Trie 
//supporting INSERT, SEARCH, and PREFIX SEARCH operations, and display the result of each query.

#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;

    node(int value)
    {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

node* Insert(node* root, int value)
{
    if(root == nullptr)
    {
        return new node(value);
    }

    if(value < root->data)
    {
        root->left = Insert(root->left, value);
    }

    else if(value > root->data)
    {
        root->right = Insert(root->right, value);
    }

    return root;
}

bool Search(node* root, int key)
{
    if(root == nullptr)
    {
        return false;
    }

    if(root->data == key)
    {
        return true;
    }

    if(key < root->data)
    {
        return Search(root->left, key);
    }

    else
    {
        return Search(root->right, key);
    }
}

node* FindMin(node* root)
{
    while(root->left != nullptr)
    {
        root = root->left;
    }

    return root;
}

node* Delete(node* root, int key)
{
    if(root == nullptr)
    {
        return root;
    }

    if(key < root->data)
    {
        root->left = Delete(root->left, key);
    }

    else if(key > root->data)
    {
        root->right = Delete(root->right, key);
    }

    else
    {
        if(root->left == nullptr && root->right == nullptr)
        {
            delete root;
            return nullptr;
        }

        else if(root->left == nullptr)
        {
            node* temp = root->right;
            delete root;
            return temp;
        }

        else if(root->right == nullptr)
        {
            node* temp = root->left;
            delete root;
            return temp;
        }

        else
        {
            node* temp = FindMin(root->right);

            root->data = temp->data;

            root->right = Delete(root->right, temp->data);
        }
    }

    return root;
}

void Inorder(node* root)
{
    if(root == nullptr)
    {
        return;
    }

    Inorder(root->left);
    cout<<root->data<<" ";
    Inorder(root->right);
}

struct TrieNode
{
    TrieNode* children[26];
    bool isEnd;

    TrieNode()
    {
        for(int i = 0; i < 26; i++)
        {
            children[i] = nullptr;
        }

        isEnd = false;
    }
};

void TrieInsert(TrieNode* root, string word)
{
    TrieNode* current = root;

    for(int i = 0; i < word.length(); i++)
    {
        int index = word[i] - 'a';

        if(current->children[index] == nullptr)
        {
            current->children[index] = new TrieNode();
        }

        current = current->children[index];
    }

    current->isEnd = true;
}

bool TrieSearch(TrieNode* root, string word)
{
    TrieNode* current = root;

    for(int i = 0; i < word.length(); i++)
    {
        int index = word[i] - 'a';

        if(current->children[index] == nullptr)
        {
            return false;
        }

        current = current->children[index];
    }

    return current->isEnd;
}

bool PrefixSearch(TrieNode* root, string prefix)
{
    TrieNode* current = root;

    for(int i = 0; i < prefix.length(); i++)
    {
        int index = prefix[i] - 'a';

        if(current->children[index] == nullptr)
        {
            return false;
        }

        current = current->children[index];
    }

    return true;
}

int main()
{
    node* root = nullptr;

    int arr[] = {50, 30, 70, 20, 40, 60, 80};

    for(int i = 0; i < 7; i++)
    {
        root = Insert(root, arr[i]);
    }

    cout<<"BINARY SEARCH TREE"<<endl;

    cout<<"Inorder Traversal = ";
    Inorder(root);
    cout<<endl;

    int key = 40;

    if(Search(root, key))
    {
        cout<<key<<" found in BST"<<endl;
    }

    else
    {
        cout<<key<<" not found in BST"<<endl;
    }

    root = Delete(root, 30);

    cout<<"After Deletion of 30 = ";
    Inorder(root);
    cout<<endl;

    TrieNode* trie = new TrieNode();

    string words[] = {"apple", "app", "application", "bat", "ball"};

    for(int i = 0; i < 5; i++)
    {
        TrieInsert(trie, words[i]);
    }

    cout<<endl<<"TRIE OPERATIONS"<<endl;

    string word = "apple";

    if(TrieSearch(trie, word))
    {
        cout<<word<<" found in Trie"<<endl;
    }

    else
    {
        cout<<word<<" not found in Trie"<<endl;
    }

    word = "apply";

    if(TrieSearch(trie, word))
    {
        cout<<word<<" found in Trie"<<endl;
    }

    else
    {
        cout<<word<<" not found in Trie"<<endl;
    }

    string prefix = "app";

    if(PrefixSearch(trie, prefix))
    {
        cout<<"Prefix "<<prefix<<" exists in Trie"<<endl;
    }

    else
    {
        cout<<"Prefix "<<prefix<<" does not exist in Trie"<<endl;
    }

    prefix = "cat";

    if(PrefixSearch(trie, prefix))
    {
        cout<<"Prefix "<<prefix<<" exists in Trie"<<endl;
    }

    else
    {
        cout<<"Prefix "<<prefix<<" does not exist in Trie"<<endl;
    }

    return 0;
}