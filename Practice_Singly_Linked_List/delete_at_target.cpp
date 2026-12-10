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

void deleteAtTarget(Node*&head , int target)
{
    if(head == nullptr)
    {
        cout<<"List is empty"<<endl;
        return;
    }

    Node*temp = head;

    if(target == 1)
    {
        head = temp->next;
        delete temp;
        return;
    }

    for(int i = 1 ; i < target-1 && temp != nullptr ; i++ )
    {
        temp = temp->next;
    }

    if(temp == nullptr || temp->next == nullptr)
    {
        cout<<"Invalid Position. Position is out of bounds."<<endl;
        return ;
    }

    Node*nodeTodelete = temp->next;
    temp->next = nodeTodelete->next;

    delete nodeTodelete;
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

   deleteAtTarget(head , 3);

   printlist(head);

   return 0;
}