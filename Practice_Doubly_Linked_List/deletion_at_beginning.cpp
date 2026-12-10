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
    if(head == nullptr) //if the list is empty , deletion is not possible.
    {
        cout<<"List is empty"<<endl;
        return ;
    }

    else
    {
        Node*temp = head; //tempoaray pointer to store the original (old) head which will to be deleted.
        head = head->next; //set the 2nd node as the head of the list.

        if(head != nullptr) //if the list is not empty after deletion, then set the prev pointer of the new head to nullptr.
        {
            head->prev = nullptr;
        }

        delete temp; //delete the original (old) head.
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

    deleteAtBegin(head);

    printlist(head);
}

