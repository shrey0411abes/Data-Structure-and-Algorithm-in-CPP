//wap to delete a node after a given(target) value.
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

void deleteAfterTarget(Node*&head , int target)
{
    //Node*newnode = new Node(target); // we don't need to create a new node for deletion because we are just deleting an existing node, not adding a new one.

    //main algorithm
    if(head == nullptr)
    {
        cout<<"Linked list is empty";
        return;
    }
    Node*temp = head;
    while(temp != nullptr && temp->data != target)
    {
        temp = temp->next;
    }
    temp->next = temp->next->next;

}

void printlist(Node*head)
{
    Node*temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<" ->";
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

    deleteAfterTarget(head , 20);

    printlist(head);

}