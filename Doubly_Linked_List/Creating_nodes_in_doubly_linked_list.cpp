//wap to create nodes in a doubly linked list.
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

int main()
{
    Node*head = new Node(10);

    head->next = new Node(20);
    head->next->prev = head;

    head->next->next = new Node(30);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(40);
    head->next->next->next->prev = head->next->next;

    //Node*head; //no need to redeclare head inside the same scope.

    Node*temp = head; //We use a temporary pointer (temp) for traversal so that the original head pointer is not modified or lost. 
                     //The head pointer stores the starting address of the linked list and is required for future operations.


    while(temp != nullptr) //traversal is done here using temp pointer to avoid losing the head pointer.
    {
        cout<<temp->data<<" <-> ";
        temp = temp->next;
    }
    return 0;

}
