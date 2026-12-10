//implementation of stack using linked list in C++
#include <bits/stdc++.h>
using namespace std;

struct node //structure of node
{
    //data members of the structure
    int data; 
    node*next;
    
    node(int d) //constructor to initialize the node
    {
        data = d; //initialize data member
        next = nullptr; //initialize next pointer to nullptr
    }
};

struct Mystack //structure of stack
{ 
    //data members of the structure
    node*head; //pointer to the top of stack
    int sz; //size of stack
    
    Mystack() //constructor to initialize the stack
    {
        head = nullptr; //initialize head pointer to nullptr
        sz=0; //initialize size to 0
    }
    
    void push(int x) //function to push an element onto the stack
    {
           node*temp = new node(x); //create a new node with the give data
           temp->next = head ; //link a new node to the previous top of stack
           head = temp; //update the head-pointer to the new top of stack
           sz++ ; //size incremented by 1 of the stack
        
    }
        
    int pop() //fucntion to pop an element from the stack
    { 
        if(head == nullptr) //check if the stack is empty

            { 
                return INT_MAX; //return INT_MAX if the stack is empty
                //here, INT_MAX is used to indicate that the stack is empty and there is no element to pop. It serves as a sentinel value to signal that the operation cannot be performed due to the stack being empty. 
             
            }
            
         else
          {
                int result = head->data ; //store the data of the top element of the stack in a variable
                node*temp = head; //store the address of the top element of the stack in a temporary pointer(temp)
                head = head->next; //update the head-pointer to the next element of the stack

                delete(temp); //deallocate the memory of the popped element to avoid memory leak
                sz-- ; //decrement the size of the stack by 1
                return result ; //return the popped element
                
            }

    }
            
    int size() //function to return the size of the stack
        {
                return sz;
        }
            
    int peek() //function to return the top element of the stack without removing it.
        {
            if(head == nullptr)
                {
                    return INT_MAX;
                }
                
            else
                { 
                    return head->data;
                }
        }

    bool isEmpty() //function to check if the stack is empty 
        {
               return (head == nullptr); //retrun true if the stack is empty, false otherwise
        }

    };

int main()  //execution of the program starts from here
{
	int n; 
    cin>>n;

    Mystack s ; //create an object of the stack

    s.push(30);
    s.push(20);
    s.push(10);
    cout<<s.pop()<<endl;
    cout<<s.size()<<endl;
    cout<<s.peek()<<endl;
    cout<<(s.isEmpty() ? "Stack is empty" : "Stack is not empty")<< endl; //ternary operator to check if the stack is empty or not and print the result accordingly

    return 0;


}