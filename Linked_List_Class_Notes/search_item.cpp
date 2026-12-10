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

int search(Node*head , int item)
{
    Node*temp = head;
    while(temp != nullptr)
    {
        if(temp->data == item)
        {
            return 1;
        } 

        temp = temp->next;
    }

    return (0);   

}

void printlist(Node*head)
{
    Node*temp;
    temp = head;

    while(temp != nullptr)
    {
        cout<<temp->data<<"->";
        temp = temp->next;
    }

}

int main()
{
    Node*head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next=new Node(30);

    printlist(head);
    cout<<" "<<endl;

    int x;
    x=search(head , 20);
    if(x==1)
    {
        cout<<"Found"<<endl;
    }
    else
    {
        cout<<"Not found"<<endl;
    }
    
}
