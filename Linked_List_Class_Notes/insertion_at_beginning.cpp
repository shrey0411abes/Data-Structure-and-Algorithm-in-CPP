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

void insertAtBegin(Node*&head , int value )
{
    Node*newnode = new Node(value); // create a new node with the given value.
    if(head == nullptr)
    {
        newnode->next = nullptr;
        head = newnode;
    }
    else
    {
        newnode->next = head;
        head = newnode;
    }
    return ;

}

void printlist(Node*head)
{
    Node*temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<" "<<endl;
}

int main()
{
    Node*head;
    head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);

    printlist(head);

    insertAtBegin(head , 50);

    printlist(head);

}
