#include <iostream>
using namespace std;

struct Node
{
   int data;
   Node*next;
};

void insertAtBegin(Node*& head , int value)
{
    Node*newnode = new Node();
    newnode->data = value;

    if(head == NULL)
    {
        newnode->next = NULL;
        head = newnode;
        return ;
    }

    else
    {
        newnode->next = head;
        head = newnode;
    }
}

void printList(Node*head)
{
    Node*temp = head;

    while(temp != NULL)
    {
        cout<<temp->data<< " -> " ;
        temp=temp->next;

    }
    cout<<"NULL"<<endl;
}
 int main()
 {
    Node*head=NULL;

    int n;
    cout<<"Enter number of elements(nodes): ";
    cin>>n;

    int value;
    for(int i=0 ; i<n ; i++)
    {
        cout<<"Enter the value: ";
        cin>>value;
        insertAtBegin(head, value);
    }

    printList(head);
    
    return 0;
 }
