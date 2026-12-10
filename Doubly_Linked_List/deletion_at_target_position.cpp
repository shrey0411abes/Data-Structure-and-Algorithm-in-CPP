//wap to delete a node at a specific (target) position in a doubly liked list.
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

void deleteAtTarget(Node*&head , int target)
{
    //main algorithm
    if(head == nullptr) //if the list is empty then deletion is not possible.
    {
        cout<<"List is empty"<<endl;
        return ;
    }

    Node*temp = head;

    
    for(int i=1 ; temp != nullptr && i < target ; i++) //traversal is used is here to reach the target position.
    {
        temp = temp->next;
    }

    if(temp == nullptr) //if the position is out of bounds (greater than the list's length ) then deletion is not possible.
    {
        cout<<"Invalid Position"<<endl;
        return ;
    }
    
    if(temp->prev != nullptr) //if the current node (node to delete) is not the first node.
    {
        temp->prev->next = temp->next; //update the previous node'next pointer to the current node's next pointer to skip the current node.
    }
    
    if(temp->next != nullptr) //if the current node (node to delete) is not the last node.
    {
        temp->next->prev = temp->prev; //update the next node's previous pointer to the current node's previous pointer to skip the current node. 
}

    if(head == temp ) //if current is the first node (head) then update the head pointre to the next node.
    {
        head = temp->next; //now , next node will become the new head of the list.
    }

    delete temp; //delete the current node (target node) to free the memory allocated for it.
    return ; //deletion is successful.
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

    deleteAtTarget(head , 3);

    printlist(head);

    return 0;


}
