//wap to insert a node at a specific (target) position in a singly linked list.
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

void insertAtTarget(Node*&head , int value , int target)
{
    //main algorithm
    Node*newnode = new Node(value); //create a new node to be inserted.

    if(head == nullptr) //if the list is empty.
    {
        head = newnode; //newnode will become the head (only one node ) of the list.
        return ;
    }

    if(target == 1) //insertion at beginnig.
    {
        newnode->next = head;
        head = newnode;
        return ;
    }

    Node*temp = head;

    for(int i = 1 ; i < target-1  && temp != nullptr ; i++) //traversal is used here to find the node before the target position.
    {
      temp = temp->next;
    }

    if(temp == nullptr) //if the target is greater than the list's length.
    {
        cout<<"Invalid Position. Position is out of bounds."<<endl;
        return ;
    }

    newnode->next = temp->next; //set the next pointer of the newnode to the next pointer of the current node (temp).
    temp->next = newnode; //update the next pointer of the current node to the newnode.

}

void printlist(Node*head)
{
    Node*temp = head;

    while(temp != nullptr)
    {
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
}

int main()
{
    Node*head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    printlist(head);

    cout<<" "<<endl;

    insertAtTarget(head , 50 , 3); //1-based indexing.

    printlist(head); 

    return 0;


}