//wap to delete a node at the beginning of a singly linked list.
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

void deleteAtBegin(Node*&head)
{
    //main algorithm
    if(head == nullptr) //if the list is empty then the deletion is not possible.
    {
        cout<<"List is empty"<<endl;
        return ;
    }

    Node*temp = head; //store the current head in the temporary pointer.  
    head = head->next; //make the 2nd node as head of the list.
    delete temp; //delete the old head (1st node) of the list.
    return;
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

    deleteAtBegin(head);

    printlist(head);

    return 0;
}

