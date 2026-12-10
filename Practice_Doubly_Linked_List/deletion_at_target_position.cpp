//wap to delete a node at a specific (target) position in a doubly linked list.
#include <iostream>
using namespace std;

class Node
{
    public:

    int data;
    Node*prev ;
    Node* next ;

    Node(int value)
    {
        data = value;
        prev = nullptr;
        next = nullptr;
    }
};

void deleteAtTarget(Node*&head , int target)
{
    //main algorithm
    if(head == nullptr) //if the list is empty then the deletion is not possible.
    {
        cout<<"List is empty"<<endl;
        return ;
    }

    Node*temp = head; //temporary pointer to store the original node to be deleted.

    for(int i = 1 ; i < target && temp != nullptr ; i++) //traversal is used here to find the target node to be deleted.
    {
        temp = temp->next;
    }

    if(temp == nullptr) //if the target is greater than the list's length.
    {
        cout<<"Invalid Position . Position is out of bounds."<<endl;
        return ;
    }

    if(temp->prev != nullptr) //if the current node (node to be deleted) is not the first node of the list.
    {
        temp->prev->next = temp->next; //set the [next] pointer of the previous node to the [next] pointer of the current node to skip the current node.
    }

    if(temp->next != nullptr) //if the current is not last node of the list.
    {
        temp->next->prev = temp->prev; //set the [prev] pointer of the next node to the [prev] pointer of the current node to skip the current node.
    }

    if(head == temp) //if the current node (node to be deleted) is head of the list i.e. first node of the list.
    {
        head = temp->next; //make the 2nd node as the head of list.
        
    }

    delete temp; //delete the current node (target node / node to be deleted).
    return ; //deletion is succeessfully.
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

    head->next->next = new Node(30);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(40);
    head->next->next->next->prev = head->next->next;

    printlist(head);

    cout<<" "<<endl;

    deleteAtTarget(head , 3); //1-bases index.

    printlist(head);

    return 0;
}