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
    Node*newnode = new Node(value); // create a new node with the given value.

    if(head == nullptr)
    {
        head = newnode;
        return ;
    }
    Node*temp = head ;

    while(temp != nullptr && temp->data != target)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;

}

void printlist(Node*head)
{
    Node*temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<"->";
        temp = temp->next;
    }
}

int main()
{
    Node*head;
    head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    printlist(head);

    cout<<" "<<endl;

    insertAtTarget(head , 45 , 20 );

    printlist(head);



}
