#include <bits/stdc++.h>
#define MAX 100
using namespace std;

int mydeque[MAX];
int front = -1;
int rear = -1;


void insertFront(int x)
{
    if((front == 0 && rear == MAX - 1) || (front == rear + 1))
    {
        cout << "Deque Overflow\n";
        return;
    }

    
    if(front == -1)
    {
        front = 0;
        rear = 0;
    }
    
    else if(front == 0)
    {
        front = MAX - 1;
    }
    else
    {
        front--;
    }

    mydeque[front] = x;
}

void insertRear(int x)
{
    if((front == 0 && rear == MAX - 1) || (front == rear + 1))
    {
        cout << "Deque Overflow\n";
        return;
    }

    if(front == -1)
    {
        front = 0;
        rear = 0;
    }
    else if(rear == MAX - 1)
    {
        rear = 0;
    }
    else
    {
        rear++;
    }

    mydeque[rear] = x;
}

void deleteFront()
{
    if(front == -1)
    {
        cout << "Deque Underflow\n";
        return;
    }

    cout << "Deleted element = " << mydeque[front] << endl;

    if(front == rear)
    {
        front = -1;
        rear = -1;
    }
    else if(front == MAX - 1)
    {
        front = 0;
    }
    else
    {
        front++;
    }
}

void deleteRear()
{
    if(front == -1)
    {
        cout << "Deque Underflow\n";
        return;
    }

    cout << "Deleted element = " << mydeque[rear] << endl;

    if(front == rear)
    {
        front = -1;
        rear = -1;
    }
    else if(rear == 0)
    {
        rear = MAX - 1;
    }
    else
    {
        rear--;
    }
}


void display()
{
    if(front == -1)
    {
        cout << "Deque is Empty\n";
        return;
    }

    cout << "Deque = ";

    int i = front;

    while(true)
    {
        cout << mydeque[i] << " ";

        if(i == rear)
        {
            break;
        }

        i = (i + 1) % MAX;
    }

    cout << endl;
}

int main()
{
    insertFront(10);
    insertFront(20);
    insertFront(30);
    insertRear(40);
    insertRear(50);
    insertRear(60);

    display();

    deleteFront();
    deleteRear();

    display();


    return 0;
}