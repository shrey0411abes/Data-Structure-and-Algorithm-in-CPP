//wap to insert a new node after a given target value in linked list and print the list after insertion.
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node*next;
    
};
 
//insert after target value.
void insertAtTarget(Node*& head , int target , int value)
{
    //create new node.
    Node*newnode = new Node();
    newnode->data = value;
    newnode->next = NULL;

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
    Node*head = NULL;

    int n ;
    cout<<"Enter number of elements(nodes): ";
    cin>>n;

    int value;
    for(int i=0 ; i<n ; i++)
    {
        cout<<"Enter the value: ";
        cin>>value;
        insertAtTarget(head,target,value);
    }

      //insert at end to build initial list.
      //here, we have to run the algorithm of insertion at end also. 
      //so, we can create a separate function for the insertion at end and call that function here to build the initial list before inserting at the newValue after the target value.
      Node*newnode = new Node();
      newnode->data = value;
      newnode->next = NULL;

    //   if(head == NULL)
    //   {
    //     head = newnode;
    //   }
    //   else
    //   {
    //     Node*temp = head;

    //     while(temp->next != NULL)
    //     {
    //         temp = temp->next;
    //     }
    //     temp->next = newnode;

    //   }
    

    int target;
    int newValue;

    cout<<"Enter target value: ";
    cin>>target;

    cout<<"Enter value to be inserted: ";
    cin>>newValue;

    insertAtTarget(head , target , newValue);

    printList(head);

    return 0;

}






