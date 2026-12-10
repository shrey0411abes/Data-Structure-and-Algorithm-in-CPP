#include <iostream>
using namespace std;

class Node //class to represent(define) the node of the linked list.
{
    public : //to make the members of the class accessible outside the class. It is an access specifier.
    int data; //data member is defined as integer to store the value of node.
    Node*next; //next member is defined as pointer to store the address of the next node in the list.

    Node(int value) //constructor to initialize the data and next members of the class when a new node is created.
    {
        data=value; //to initialize the data member of the class with the value passed as an argument to the constructor.
        next=nullptr; //to initialize the next member of the class with NULL, since it will be the last node of the list when a new node is created.
    }
};

//main algorithm.
int search(Node*head , int item) //function to search an item in the list.
{

    Node*temp;
    temp=head;
    while(temp != nullptr)
    {
        if(temp->data == item)
        {
            return 1; //to return true.
        }
        temp = temp->next;
    }
    return(0); //to return false.
}

void display(Node*head) //function to display or print the list.
                       //head pointer is passed as an argument to the function to access the list and print its elements.
                       //this is for traversing the list.
{
    Node*temp; //to declare a temporary pointer to traverse the list without modifying the head pointer.
    temp=head; //to retain the original head pointer of the list, since we will be moving the temp pointer to traverse the list and we don't want to lose the reference to the head of the list.
    while(temp != nullptr)
    {
        cout<<temp->data<<"->"; //to print the value of the current node.
        temp=temp->next; //to move to the next node in the list by updating the temp pointer to point to the next node.
    }
}

int main() //main function to execute the program.
{

    Node*head; 
    head=new Node(10); //to create a new node with the value 10 and assign its address to the head pointer, making it the first node of the list.
    head->next=new Node(20); //to create a new node with the value 20 and assign its address to the next pointer of the head node, making it the second node of the list.
    head->next->next= new Node(30); //to create a new node with the value 30 and assign its address to the next pointer of the second node, making it the third node of the list.

    display(head); //to call the display function with the head pointer to print the elements of the list.

    int x;
    x=search(head , 20); //to call the search function with the head pointer and the item to be searched (20 in this case) and store the result in variable x.
    if(x==1)
    {
        cout<<"Found";
    }

    else
    {
        cout<<"Not found";
    }

}
