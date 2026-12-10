//wap to delete a node after an index in linked list.
#include <iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node*next;

    Node (int value)
    {
        data = value;
        next = nullptr;
    }
};

void deleteAfterIndex(Node*head , int index) //here, list is 1-based index, so the first node is at index 1, the second node is at index 2 and so on.
{
    //main algorithm
   if(head == nullptr)
   {
    cout<<"Linked list is empty";
    return ;
   } 

   if(index == 0)
   {
    cout<<"Not in the bound";
    return ;
   }

   Node*temp = head;
   int ci = 0; //here, ci is the current index of the node.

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

    deleteAfterIndex(head , 1); //here, we are deleting the node at index 2, which is the node with value 20.

    printlist(head);

}