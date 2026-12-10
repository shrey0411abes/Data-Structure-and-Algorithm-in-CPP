//wap to insert a node at the beginning of a doubly linked list.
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

void insertAtBeginning(Node*&head , int value)
{
    //main algorithm
    Node*newnode = new Node(value);

    newnode->next = head;

    if(head != nullptr)
    {
        head->prev = newnode;
    }

    head = newnode; //updating the head pointer to point to the new node.
                    //now , newnode becomes [head] i.e. the first node of the doubly linked list.


}

void printlist(Node*head)
{
    Node*temp = head;
    while(temp != nullptr) //traversal is used here to print the list from the head to the end of the list.
    {
        cout<<temp->data<<" <-> ";
        temp = temp->next;
    }
}

int main()
{
    Node*head = new Node(10);

    head->next = new Node(20);
    head->next->prev = head; //linking the previous pointer of the second node to the first node.

    head->next->next = new Node(30);
    head->next->next->prev = head->next;

    head->next->next->next = new Node(40);
    head->next->next->next->prev = head->next->next;

    printlist(head);
    cout<<" "<<endl;

    insertAtBeginning(head , 50);

    printlist(head);

    return 0;

}