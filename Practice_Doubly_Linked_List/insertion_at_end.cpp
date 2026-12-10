//wap to insert a node at the end of a doubly linked list. 
#include <iostream>
using namespace std;

class Node
{
    public:

    int data;
    Node*prev;
    Node*next;

    Node(int value)
    {
        data = value;
        prev = nullptr;
        next = nullptr;
    }
};


void insertAtEnd(Node*&head , int value)
{
    Node*newnode = new Node(value);

    if(head == nullptr) //if list is empty.
    {
        head = newnode; //newnode will become the head (first and only node) of the list.
        return ;
    }

    Node*temp = head;
    while(temp->next != nullptr) //traversal is done here to find the last node of the list.
    {
        temp = temp->next;
    }

    temp->next = newnode; //set the next of the current node to the newnode.
    newnode->prev = temp; //set the prev of the newnode to the current node.
}

void printlist(Node*head)
{
    Node*temp = head;

    while(temp != nullptr)
    {
      cout<<temp->data<<" <-> ";
      temp = temp->next;
    }
}

int main()
{
    Node*head = new Node(10);

    head->next = new Node(20);
    head->next->prev = head;

    head->next->next = new Node(30);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(40);
    head->next->next->next->prev = head->next->next;

    printlist(head);

    cout<<" "<<endl;

    insertAtEnd(head , 50);

    printlist(head);

}