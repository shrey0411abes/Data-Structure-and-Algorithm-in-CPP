//wap to insert a node at a specific (target) position of a doubly linked list.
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

void insertAtTarget(Node*&head , int value , int target)
{
    Node*newnode = new Node(value);
    if(target == 1) //insertion at beginning.
    {
        newnode->next = head;

        if(head != nullptr)
        {
            head->prev = newnode;
        }

        head = newnode;
        return ;

    }

    Node*temp = head;
    for(int i = 1 ; i < target-1 && temp != nullptr ; i++) //traversal is used here to find the node before the target position.
    {
        temp = temp->next;
    }

    if(temp == nullptr) //if the target is greater than the list'length .
    {
        cout<<"Invalid Position . Position is out of bounds"<<endl;
        delete newnode;
        return ;

    }

    newnode->next = temp->next; //set the next of newnode to the next of the current node.
    newnode->prev = temp; //set the prev of the newnode to the current node.
    temp->next = newnode; //update the next of the current node to the newnode.

    if(newnode->next != nullptr)
    {
        newnode->next->prev = newnode;
        return ;
    }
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

    insertAtTarget(head , 50 , 3);

    printlist(head);

    return 0;
}

