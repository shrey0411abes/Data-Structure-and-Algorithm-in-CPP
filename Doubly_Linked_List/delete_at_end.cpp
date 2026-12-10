//wap to delete the last node of a doubly linked list.
#include <iostream>
using namespace std;

class Node
{
    public: 

    int data; 
    Node*prev;
    Node*next;

    Node(int value)
    {
        data = value;
        prev = nullptr;
        next = nullptr;
    }
};

void deleteAtEnd(Node*&head)
{
    //main algorithm
    if(head == nullptr) //if the list is empty.
    {
        cout<<"List is empty"<<endl;
        return ;
    }

    if(head->next == nullptr) //if there is only one node present in the list.
    {
        delete head;
        head = nullptr; //update the head to nullptr after deletion of the only node present in the list.
                       //this is important to avoid dangling pointer(invalid memory address) issue
                      //to indicate that the list is now empty after deletion of the only node.
                     //a dangling pointer is a pointer that points to a memory location that has already been deleted or freed.
        return ;
    }

    Node*temp = head; //store the last node to the temporary pointer for the future use in the operation.
    while(temp->next != nullptr) //traversal is used here to reach the last node of the list.
    {
        temp = temp->next;
    }

    temp->prev->next = nullptr; //update the [next] of 2nd last node to nullptr to make it the last node of the list.

    delete temp; //delete the last node.
    return; //return the updated 2nd last node of the list which now becomes the last node of the list after deletion process.
    
}

void printlist(Node*head)
{
    Node*temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<" <-> ";
        temp = temp->next;
    }
}

int main()
{
    Node*head = new Node(10);

    head->next = new Node(20);
    head->next->prev = head;

    head->next->next = new  Node(30);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(40);
    head->next->next->next->prev = head->next->next;

    printlist(head);

    cout<<" "<<endl;

    deleteAtEnd(head);

    printlist(head);
}
