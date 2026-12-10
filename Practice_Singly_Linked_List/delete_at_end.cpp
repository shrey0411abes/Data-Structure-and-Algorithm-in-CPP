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

void deleteAtEnd(Node*&head)
{
    if(head == nullptr)
    {
        cout<<"List is empty"<<endl;
        return ;
    }

    
    if(head->next == nullptr)
    {
        Node*temp = head;
        head = temp->next;
        delete temp;
        
        return ;
    }

    Node*temp = head;

    while(temp->next->next  != nullptr)
    {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;
    return ;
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

    deleteAtEnd(head);

    printlist(head);

    return 0;
}

