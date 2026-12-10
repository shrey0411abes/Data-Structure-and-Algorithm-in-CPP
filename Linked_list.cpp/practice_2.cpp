//wap to insert a new node after a given target value in linked list and print the list after insertion.
#include <iostream>
using namespace std;

struct Node //structure to represent the node of the linked list. It is similar to a class but with default public access specifier.
{
    int data;
    Node*next;

    Node(int value) //constructor to initialize the data and next members of the class when a new node is created.
    {
        data=value;
        next=NULL;

    }
    
};
 
//insert after target value.
void insertAtTarget(Node*& head , int target , int value)
{
    //create new node.
    Node*newnode = new Node(value);
    //newnode->data = value;
    //newnode->next = NULL; 

    //if list is empty.
    if(head == NULL)
    {
        head=newnode;
        return ;
    }

    Node*temp=head;

    while(temp != NULL && temp->data != target)
    {
        temp=temp->next;
    }

    if(temp == NULL) //if target value is not found in the list.
    {
        cout<<"Target not found"<<endl;
        return ;
    }

    //insert new node after finding target value.
    newnode->next = temp->next;
    temp->next = newnode;
}

void printList(Node*head)
{
    Node*temp=head;

    while(temp != NULL)
    {
        cout<<temp->data << " -> ";
        temp = temp->next;
        
    }
    cout<<"NULL"<<endl;
    
}

int main()
{
    Node*head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next= new Node(30);

    int target = 20;
    int newValue = 25;
    
    insertAtTarget(head , target , newValue);

    printList(head);

    return 0;
     

}






