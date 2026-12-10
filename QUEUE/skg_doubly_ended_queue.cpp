//implementation of double-ended queue through array without using STL.
#include <bits/stdc++.h>
#define MAX 100
using namespace std;

int myqueue[MAX];
int front = -1;
int rear = -1;

void push_rear(int value)
{
    if( (rear == MAX-1 && front == 0) || (front == rear + 1 ) )
    {
        cout<<"Queue overflow"<<endl;
        return ;
    }

    else if(front == -1 && rear == -1)
    {
        front = 0;
        rear = 0;
    }

    else if(rear == MAX-1 && front != 0)
    {
        rear = 0;
    }

    else
    {
        rear ++ ;
    }
    myqueue[rear] = value;
    
}

void push_front(int value)
{
    if( (rear == MAX-1 && front == 0) || (front == rear+1) )
    {
       cout<<"Queue overflow"<<endl;
       return ;
    }

    else if(front == -1 && rear == -1)
    {
        front = 0;
        rear = 0;
    }

    else if(front == 0 && rear != MAX-1)
    {
        front = MAX-1 ;
    }

    else
    {
        front -- ;
    }
    myqueue[front] = value;
}

int pop_front()
{
    if(front == -1 && rear == -1)
    {
        cout<<"Queue underflow"<<endl;
        return -1 ;
    }

    int element = myqueue[front];
    myqueue[front] = -1;

    if(front == rear)
    {
        front = -1;
        rear = -1;
    }

    else if(front == MAX-1)
    {
        front = 0;
    }

    else
    {
        front ++ ;
    }
    return element ;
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
    push_rear(10);
    push_rear(20);
    push_rear(30);

    push_front(40);
    push_front(50);
    push_front(60);

    display();

    pop_front();
    pop_front();

    display();

    return 0;
}

