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

//traversal is the process of visiting each node or element of a data structure exactly once in a sequential manner to perform some operation on it. 
//it is used to : access data , display elements , search elements or to perform operations on each node.

void insertAtBeginning(Node*&head , int value)
{
    //main algorithm
    Node*newnode = new Node(value);

    if(head == nullptr)
    {
        newnode->next = newnode;
        head = newnode;
        return ;
    }

    else
    {
        Node*temp = head;

        while(temp->next != head)
        {
            temp = temp->next; //traversal is used here to find the last node of the circular linked list.
        }

        temp->next = newnode;
        newnode->next = head;
        head = newnode;
       
    }
}

void printlist(Node*head) //for circular linked list , we use do-while loop because
                          //the loop must execute at least once and continue until
                          //temp again reaches head. 
                          //in a circular linked list , temp never becomes nullptr,
                          //so using while(temp != nullptr) would cause an infinite loop.
{
    if(head == nullptr) //empty list
    return;  //if there is no node in the list
    
    //circular traversal.
    Node*temp = head; //start from head
    do //at least one node is there
    {
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    while(temp != head); //until we come back to head

    cout<<"Head";

}

int main()
{
    Node*head = new  Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = head; //making the list circular by pointing the last node to head

    printlist(head);
    cout<<" "<<endl;

    insertAtBeginning(head , 40);

    printlist(head);

    return 0;
}