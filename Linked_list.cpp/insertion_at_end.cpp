//wap to insert a new node at the end of the linked list and print the linked list after the insertion.
#include <iostream>
using namespace std;

struct Node //structure to represent(define) the node of the linked list
{ 
    int data; //to store values
    Node* next; //pointers(*) to store addresses
               //next >>> is the pointer to the next node 

};

void insertAtEnd(Node*& head , int value) //function to insert a new node at the end of the linked list
                                         //here, & is used to pass the head pointer by reference so that any change made to head inside the function will reflect outside the fucntion as well. 
{
   Node* newnode = new Node(); //create a new node using dynamic memory allocation ('new' operator) and assign the address of the new node to the pointer newnode.
   newnode->data = value; //to access the data of the new node and assign the value to it
   newnode->next = nullptr;  //to access the next(address/link) of the new node and assign NULL to it , since it will be the last node of the list.

   if(head == nullptr)
   {
       head = newnode;
       return ;
   }

   else
   {
     Node* temp = head; //assign the value of head to pointer temp
      
     while(temp->next != nullptr)
     {
        temp = temp->next ; //assign the value of temp.next to temp
     }

     temp->next = newnode;
   }

} 
   
    void printList(Node*head) //function to print the linkedlist
    {
        Node*temp = head; // here, temp is a temporary pointer to retain the value of head.
                         //assign the value of head to pointer temp

        while(temp!= nullptr) //traverse the linked list until temp becomes NULL
        {
            cout<< temp->data << " -> "; //print the data of the current node and an arrow to indicate the next node
            temp = temp->next; //assign the value of temp.next to temp to move to the next node in the list
        }
        cout<<"NULL"<<endl; //print NULL at the end of the list to indicate the end of the list
    }

   int main() //main function to test (call) the insertAtEnd and printList functions.
   {

     Node*head = nullptr; //initialize the head pointer to NULL, indicating that the linked list is initially empty.

    //  head = new Node(10);
    //  head->next = new Node(20);
    //  head->next->next = new Node(30);
    //  printList (head);

    //  head = insertAtEnd(head , 40);
    //  printList(head);
    
     int n;
     cout<<"Enter number of elements (nodes)"<<endl;
     cin>>n;

     int value;
     for(int i=0 ; i<n ; i++ )
     {
        cout<<"Enter values: ";
        cin>>value;
        insertAtEnd(head , value); //function call to insert a new node at the end of the list with the value entered by the user.
     }
     

    // insertAtEnd(head , 10); //insert a new node at the end of the list with value 10
    // insertAtEnd(head , 20); //insert a new node at the end of the list with value 20
    // insertAtEnd(head , 30); //insert a new node at the end of the list with value 30

     printList(head); // function call to print the linked list after inserting the new nodes at the end of the list

     return 0;
   } 
  