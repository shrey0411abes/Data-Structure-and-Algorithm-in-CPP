//wap to delete a node at the beginning of a doubly linked list.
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

void deleteAtBegin(Node*&head)
{
    //main algorithm
    if(head == nullptr)
    {
        cout<<"List is empty"<<endl;
        return; //prevents deletion from an empty list.
    }

    Node*temp = head; //temporary pointer stores the node to be deleted.
    head = head->next; //second node becomes the new head.

    if(head != nullptr)
    {
        head->prev = nullptr; //new head should not point backward.
                              //as new head is now the first node of the list so, it should point to nullptr in the backward direction.
    }

    delete temp; //delete old node.
    return ;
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

    deleteAtBegin(head);

    printlist(head);

    return 0;
}

//Why is deletion easier in a doubly linked list than in a singly linked list?
//Answer:

//In a doubly linked list, each node contains both next and previous pointers.
//This allows traversal and deletion in both directions without needing to search for the previous node separately.