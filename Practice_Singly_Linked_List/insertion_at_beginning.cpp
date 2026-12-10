//wap to insert a node at the beginning of a singly linked list.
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

void insertAtBegin(Node*&head , int value)
{
    //main algorithm
    Node*newnode = new Node(value); //create a node to be inserted.
    if(head == nullptr) //if list is empty.
    {
        head = newnode; //newnode wil become the head (the first and the only one node) of the list.
    }

    else
    {
        newnode->next = head; //current head will become the 2nd node of the list.
        head = newnode; //newnode become the new head of the list.
    }

    return ;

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

    insertAtBegin(head , 50);

    printlist(head);

    return 0;

} 

