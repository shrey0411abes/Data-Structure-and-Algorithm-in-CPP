//wap to insert a node at a specific (target) position in a doubly linked list.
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

void insertAtTarget(Node*&head , int value , int target)
{
    //main algorithm
    Node*newnode = new Node(value);

    if(target == 1) //insertion at head(beginning) position.
    {
        newnode->next = head;

        if(head != nullptr) //if the linked list is not empty.
                           //if the head is not nullptr then we can only update the prev pointer of head go newnode.
        {
            head->prev = newnode;
        }
        head = newnode; //set the newnode as the head of the list.
        return ;
    }

    Node*temp = head;

    for(int i = 1 ; i < target-1 && temp != nullptr ; i++) //traversal is done here to find the node before the insertion(target) point.
    {
        temp = temp->next;
    }

    if(temp == nullptr) //if the position is out of bounds.
    {
        cout<<"Invalid Position"<<endl;
        delete newnode;
        return ;
    }

    newnode->next = temp->next; //set the next of the newnode to the next of curret node(temp).
    newnode->prev = temp; //set the prev of the newnode to the current node(temp).
    temp->next = newnode; //update the next of the current node to the newnode.

    if(newnode->next != nullptr) //if newnode is not the last node.
    {
        newnode->next->prev = newnode; //update the prev of the next node of the newnode to the newnode.
        return ;
    }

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

    insertAtTarget(head , 25 , 3 ); //1-based index.

    printlist(head);

    return 0 ;

}