//wap to represent a polynomial using linked list.
#include <iostream>
using namespace std;

class Node
{
    public:

    int coefficient;
    int exponent;
    Node*next;

    Node(int c , int e)
    {
        coefficient = c;
        exponent = e;
        next = nullptr;
    }
};

void polynomial(Node*&head , int c , int e)
{
    Node*newnode = new Node(c , e);

    if(head == nullptr)
    {
        head = newnode;
        return;
    }

    Node*temp = head;

    while(temp->next != nullptr)
    {
        temp = temp->next;
    }

    temp->next = newnode;
    newnode->next = nullptr;
}

void printlist(Node*head)
{
    Node*temp = head;

    while(temp != nullptr)
    {
        cout<<temp->coefficient<<"x^"<<temp->exponent;

        if(temp->next != nullptr)
        {
            cout<<" + ";
        }

        temp = temp->next;

    }
}

int main()
{
    Node*head = nullptr;

    polynomial(head , 5 , 3 );
    polynomial(head , 7 , 2);
    polynomial(head , 12 , 1);
    polynomial(head , 25 , 0);

    printlist(head);

    return 0;
}