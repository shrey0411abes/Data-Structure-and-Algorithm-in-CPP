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

void insertAtIndex(Node*&head , int index , int value)//here, list is 1-based index, so the first node is at index 1, the second node is at index 2 and so on.
{
    //main algorithm
    Node*newnode = new Node(value);

    if(head == nullptr)
    {
      head = newnode;
      return ;
    }

    if(index == 0)
    {
        cout<<"Index is out of bounds";
        return ;
    }

    if(index == 1) //if index is 1, then we have to insert the new node at the beginning of the linked list.
    {
        newnode->next = head; //we have to make the next pointer of the new node point to the current head of the linked list.
        head = newnode; //we have to make the head pointer point to the new node.
        return ; //after inserting the new node at the beginning of the linked list, we have to return from the function.
    }

    Node*temp = head;
    int ci = 1; //ci is the current index of the node.

    while(temp != nullptr && ci < index-1)
    {
        temp = temp->next;
        ci = ci+1;
    }
    newnode->next = temp->next;
    temp->next = newnode;

}

void printlist(Node*head)
{
    Node*temp = head;
    while(temp != nullptr)
    {
        cout<<temp->data<<" ";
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

    insertAtIndex(head , 2 , 100);

    printlist(head);

}