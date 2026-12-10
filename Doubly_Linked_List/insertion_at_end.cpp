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

void insertAtEnd(Node*&head , int value)
{
    //main algorithm
    Node*newnode = new Node(value);

    if(head == nullptr)
    {
        head = newnode; //if the list is empty then new node(newnode) becomes head.
        return ;
    }
    else
    {
        Node*temp = head;
        while(temp->next != nullptr) //traversal is used here to reach the last node of the list.
        {
            temp = temp->next;
        }

         temp->next = newnode; //attach new node at the end and linking forward and backward pointer of the new node correctly.
         newnode->prev = temp;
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

    insertAtEnd(head , 50);

    printlist(head);

    return 0;

}