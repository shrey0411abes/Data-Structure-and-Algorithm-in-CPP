//wap to delete a node at an index in the linked list.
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

void deleteAtIndex(Node*&head , int index)//here, list is 1-based index, so the first node is at index 1, the second node is at index 2 and so on.
{
    //main algorithm
    if(head == nullptr)
    {
        cout<<"Linked list is empty";
        return ;
    }

    if(index == 0)
    {
        cout<<"Index is out of bounds";
        return ;
    }

    if(index == 1) //to delete the first node of the linked list, we have to make the head pointer point to the next node of the current head and then we have to delete the current head node.
    {
        Node*temp = head;
        head = head->next;
        delete temp;
        return ;
    }

    Node*temp = head;
    int ci = 1;

    while(temp != nullptr && ci < index-1)
    {
        temp = temp->next;
        ci = ci+1;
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

    deleteAtIndex(head , 2);

    printlist(head); 
} 