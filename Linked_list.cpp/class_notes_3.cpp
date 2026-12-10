#include <iostream>
using namespace std;

class Node //class to represent(define) the node of the linked list.
{
    public : //to make the members of the class accessible outside the class. It is an access specifier.
    int data;
    Node*next;

    Node(int value) //constructor to initialize the data and next members of the class when a new node is created.
    {
        data=value; //to initialize the data member of the class with the value passed as an argument to the constructor.
        next=nullptr; //to initialize the next member of the class with NULL, since it will be the last node of the list when a new node is created.
    }
};

Node*insertAtBegin(Node*&head , int value)
{
    Node*newnode = new Node(value);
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

   return(head); 
}

void display(Node*head)
{
    Node*temp;
    temp=head;
    while(temp != nullptr)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<" "<<endl;
}

int main()
{

    Node*head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next= new Node(30);

    display(head);
    

    head=insertAtBegin(head,50);

    display(head);
}