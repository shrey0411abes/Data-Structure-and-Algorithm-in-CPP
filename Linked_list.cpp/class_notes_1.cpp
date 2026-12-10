#include <iostream>
using namespace std;

class Node //class to represent(define) the node of the linked list.
{
    public : //to make the members of the class accessible outside the class. It is an access specifier.
    int data;
    Node*next;

    Node(int value) //constructor to initialize the data and next members of the class when a new node is created.
                    //constructor is automatically called when a new object of the class is created. It has the same name as the class and does not have a return type.
    {
        data=value; //to initialize the data member of the class with the value passed as an argument to the constructor.
        next=nullptr; //to initialize the next member of the class with NULL, since it will be the last node of the list when a new node is created.
    }
};



void display(Node*head) //function to display the elements of the linked list. It takes a pointer to the head of the list as an argument.
{
    Node*temp;
    temp=head;
    while(temp != nullptr)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL";
}

int main()
{

    Node*head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next= new Node(30);

    display(head);

}
