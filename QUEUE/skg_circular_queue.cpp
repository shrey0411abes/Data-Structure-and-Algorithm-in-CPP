//implementation of circular queue through array without using STL.
#include <bits/stdc++.h>
#define MAX 100
using namespace std;

int myqueue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if( (rear == MAX-1 && front == 0) || (front == rear + 1 ) )
    {
        cout<<"Queue overflow"<<endl;
        return ;
    }

    else if(front == -1 && rear == -1) //inserting 1st element
    {
        front = 0;
        rear = 0;
    }

    else if(rear == MAX-1 && front != 0) //if rear reaches at the end of the queue but front is not at starting end , front is at random index 
                                         //then to make the queue circular the rear should initialise (or restart) with 0th index.
    {
        rear = 0;
    }

    else  //if the conditions are normal so just insert the element and make increment of rear.
    {
        rear ++ ;
    }

    myqueue[rear] = value; //insert the element to queue after checking the above conditions.
}

int dequeue()
{
    if(front == -1 && rear == -1)
    {
        cout<<"Queue underflow"<<endl;
        return -1;
    }

    int element = myqueue[front]; //store the deleted element.
    myqueue[front] = -1; //empty the front.
    

    if(front == rear)  //if there is only one element in the queue.
    {
        front = -1;
        rear = -1;
    }

    else if(front == MAX-1) //if front reaches at the end of queue then reinitialise it to 0th index (at the start of the queue).
                            //this is done to make the queue circular.
    {
        front = 0;
    }

    else
    {
        front ++ ;       //if the condition is normal then simply delete the elements.
    }

    return element;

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
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    display();

    dequeue();

    display();

    dequeue();

    display();

    return 0;
}