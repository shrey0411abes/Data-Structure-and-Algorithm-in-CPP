//wap to insert a node at the beginning of a doubly linked list.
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

void insertAtBegin(Node*&head , int value)
{
    Node*newnode = new Node(value); //create a new node (newnode).

    newnode->next = head; //set the next of newnode to the current head of the list.

    if(head != nullptr)
    {
        head->prev = newnode; //set the prev of current head to the newnode.
    }

    head = newnode; //set the newnode as the head of the list.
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

    insertAtBegin(head , 50);

    printlist(head);

    return 0;
}