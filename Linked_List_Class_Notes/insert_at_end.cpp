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

void insertAtEnd(Node*&head , int value)
{
    Node*newnode = new Node(value);
    newnode->next = nullptr;

    if(head == nullptr)
    {
        head = newnode;
        return ;
    }

    else
    {
        Node*temp = head;
        while(temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newnode;

    }
}

void printlist(Node*head)
{
    Node*temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<"->";
        temp = temp->next;
    
    }
}

int main()
{
    Node*head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next = new Node(30);

    printlist(head);
    cout<<" "<<endl;

    insertAtEnd(head , 40);

    printlist(head);

}   