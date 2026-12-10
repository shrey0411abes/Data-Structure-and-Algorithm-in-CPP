#include <iostream>
using namespace std;

class Node //class to represent(define) the node of the linked list.
{
    public : //to make the members of the class accessible outside the class. It is an access specifier.
    int data; //to store the data of the node.
    Node*next; //to store the address of the next node in the list. It is a pointer to a Node object, which allows us to create a linked list by connecting multiple nodes together.

    Node(int value) //constructor to initialize the data and next members of the class when a new node is created.
                    //constructor is automatically called when a new object of the class is created. 
                    //It has the same name as the class and does not have a return type.
    {
        data=value; //to initialize the data member of the class with the value passed as an argument to the constructor.
        next=nullptr; //to initialize the next member of the class with NULL, since it will be the last node of the list when a new node is created.
    }
};

void deleteAtBegin(Node*&head) //function to delete the first node of the linked list. 
                              //It takes a reference to a pointer to the head of the list as an argument. 
                              //The reference is used to modify the head pointer in the caller function, since we need to update the head pointer to point to the next node in the list after deleting the current head node.
{
    if(head == nullptr)
    {
        cout<<"Link is empty"<<endl;
        return ; //to stop execution here if the list is empty. It is used to exit from the function and return control to the caller function.
    } 
    Node*temp = head; //to store the address of the current head node in a temporary pointer variable. This is done because we need to delete the current head node after updating the head pointer to point to the next node in the list.
    head = temp->next;
    delete temp;
    return;

}

void display(Node*head) //function to display the elements of the linked list. It takes a pointer to the head of the list as an argument.
{
    Node*temp; //to create a temporary pointer variable to traverse the list. It is used to store the address of the current node while traversing the list.
    temp=head; //to initialize the temporary pointer variable with the address of the head node. This is done to start traversing the list from the head node.
    while(temp != nullptr) //to traverse the list until we reach the end of the list. The loop continues until the temporary pointer variable becomes NULL, which indicates that we have reached the end of the list.
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL";
}

int main()
{
    Node*head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next= new Node(30);

    display(head);
    cout<<endl;

    deleteAtBegin(head);

    display(head); 

}

