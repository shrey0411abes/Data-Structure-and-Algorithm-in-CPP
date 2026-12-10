//wap to perform insertion , deletion and display in a circular queue without using STL in C++.
#include <bits/stdc++.h>
#define MAX 10
using namespace std;

int myqueue[MAX];
int front = -1;
int rear = -1;

void insert_rear(int value)
{
    // Check if queue is full
    if ((rear + 1) % MAX == front)//%MAX makes queue circular.
    //it compares with front-->If the next position of rear is already the position occupied by front, the queue is full.
    {
        cout << "Queue Overflow! Cannot insert " << value << endl;
        return;
    }
    
    // If queue is empty, initialize front
    if(front == -1 && rear == -1)
   {
      front = rear = 0;
      myqueue[rear] = value;
   }

    else
    {
        if (rear == MAX-1)
        {
          rear = 0;
        }

        else
        {
            rear = rear + 1 ;
        }
        myqueue[rear] = value;
    }
}

int delete_front()
{
    // Check if queue is empty
    if (front == -1)
    {
        cout << "Queue Underflow! Cannot delete" << endl;
        return -1;
    }
    
    int value = myqueue[front]; //store the current element 

    // If only one element, reset the queue
    if (front == rear)
    {
        front = -1;
        rear = -1;
    }

    else
    {
      //move pointer circularly
      if(front == MAX-1)
      {
        front = 0;
      }
    
      else
      {
        
        front = front + 1 ;
      }
    }
        
    cout << "Dequeued: " << value << endl;
    return value;
}

void display()
{
    // Check if queue is empty
    if (front == -1)
    {
        cout << "Queue is Empty!" << endl;
        return;
    }
    
    int i = front ;
    if(front <= rear)
    {
        while(i<=rear)
        {
            cout<<myqueue[i]<<endl;
            i++ ;
        }
    }

    else
    {
        while(i <= MAX-1)
        {
            cout<<myqueue[i]<<endl;
            i++ ;
        }

        int i = 0;
        while(i <= rear)
        {
            cout<<myqueue[i]<<endl;
            i++;
        }
    }

    cout << endl;
}

int main()
{
    // insert operations
    insert_rear(10);
    insert_rear(20);
    insert_rear(30);
    insert_rear(40);
    insert_rear(50);
    
    // Display queue
    display();
    
    // delete operations
    delete_front();
    delete_front();
    
    // Display queue after dequeue
    display();
    
    return 0;
}
