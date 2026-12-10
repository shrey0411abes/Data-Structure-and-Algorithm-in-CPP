//wap to delete the last node of a doubly linked list,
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

void deleteAtEnd(Node*&head)
{
    //main algorithm
    if(head == nullptr) //if list is empty then no deletion is possible.
    {
        cout<<"List is empty"<<endl;
        return ;
    }

    Node*temp = head;

    if(head->next == nullptr) //if there is only one node (head) in the list.
    {
        delete head; //delete the that one node (head).
        head = nullptr; //set the deleted node to [nullptr] to ensure or to make the list empty.

        return ;
    }

    while(temp->next != nullptr) //traversal is used here to reach the last node of the list.
    {
        temp = temp->next;
    }

    temp->prev->next = nullptr; //set the next pointer of the previous node to nullptr to skip the current node (temp).
    delete temp; //delete the current (last) node.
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

    deleteAtEnd(head);

    printlist(head);

    return 0;
}