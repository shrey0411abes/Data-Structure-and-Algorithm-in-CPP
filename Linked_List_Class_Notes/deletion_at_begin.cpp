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

void deleteAtBegin(Node*&head) //Since you are deleting a node at the beginning of the linked list, you only need to pass the head pointer to the function. 
//The value of the node to be deleted is not necessary because you will be deleting the first node regardless of its value.

{
    //Node*newnode = new Node(value); //Since you're deleting a node (not inserting), you don’t need to create any new node at all.


    //main algorithm
    if(head == nullptr)
    {
        cout<<"Link is empty";

        return ;
    }
    Node*temp = head;
    head = temp->next;

    delete temp;
    return ;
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
    Node*head = new Node(10); // creating the head node of the linked list with the value 10.
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    printlist(head); //function call to print the linked list before deletion.
    cout<<" "<<endl;

    deleteAtBegin(head); //function call to delete the first node of the linked list by passing the head pointer's reference to the function.

    printlist(head); //function call to print the linked list after deletion to verify that the first node has been deleted successfully.
}