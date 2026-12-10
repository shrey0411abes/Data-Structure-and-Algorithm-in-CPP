//wap to insert a node at the end of a singly linked list.
#include <iostream>
using namespace std;

class Node
{
    public:

    int data ; 
    Node*next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }

};

void insertAtEnd(Node*&head , int value)
{
    //main algorithm
    Node*newnode = new Node(value); //create a new node to be inserted.

    if(head == nullptr) //if the list is empty.
    {
        head = newnode; //newnode will become the head (only one node ) of the list.
        return ;
    }

    Node*temp = head;

    while(temp->next != nullptr) //traversal is used here to find the last node of the list.
    {
        temp = temp->next;
    }

    temp->next = newnode; //set the next pointer of the last node (current last node) to the newnode.
    newnode->next = nullptr; //set the next pointer of the newnode (which now become last node) to nullptr.
}

void printlist(Node*head)
{
    Node*temp = head;

    while(temp != nullptr)
    {
        cout<<temp->data<<" -> ";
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

    insertAtEnd(head , 50);

    printlist(head);

    return 0;

}

