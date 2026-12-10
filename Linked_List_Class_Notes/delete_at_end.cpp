//wap to delete a node at the end of the linked list.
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

void deleteAtEnd(Node*&head) //Since you are deleting a node at the end of the linked list, you only need to pass the head pointer to the function. 
//The value of the node to be deleted is not necessary because you will be deleting the last node regardless of its value.
{
    //Node*newnode = new Node(value); //Since you're deleting a node (not inserting), you don’t need to create any new node at all.

    //main algorithm
    if(head == nullptr)
    {
        cout<<"Linked is empty";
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

    while(temp->next->next != nullptr)
    {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
    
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

    deleteAtEnd(head);

    printlist(head);
    

}
