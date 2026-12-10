#include <iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node*next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

void insertAfterIndex(Node*&head , int index , int value)//here, list is 1-based index, so the first node is at index 1, the second node is at index 2 and so on.
{
    //main algorithm
    Node*newnode = new Node(value);

    if(head == nullptr)
    {
        head = newnode;
        return ;
    }

    Node*temp = head;
    int ci = 0; //ci is the current index of the node.

    while(temp != nullptr && ci < index-1)
    {
        temp = temp->next;
        ci = ci+1;
    }

    newnode->next = temp->next;
    temp->next = newnode;
  
}

void printlist(Node*head)
{
    Node*temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<" ->";
        temp = temp->next;
    }
}

int main()
{
    Node*head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    printlist(head);
    cout<<" "<<endl;

    insertAfterIndex(head , 1 , 50);

    printlist(head);

}