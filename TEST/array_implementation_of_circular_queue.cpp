#include <bits/stdc++.h>
#define MAX 100
using namespace std;

int myqueue[MAX];
int front = -1;
int rear = -1;

void enqueue(int x)
{
    
    if((rear + 1) % MAX == front)
    {
        cout << "Queue Overflow\n";
        return;
    }

    if(front == -1)
    {
        front = 0;
        rear = 0;
    }
    else
    {
        rear = (rear + 1) % MAX;
    }

    myqueue[rear] = x;
}

void dequeue()
{
    if(front == -1)
    {
        cout << "Queue Underflow\n";
        return;
    }

    cout << "Deleted element = " << myqueue[front] << endl;

    if(front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }
}

void display()
{
    if(front == -1)
    {
        cout << "Queue is Empty\n";
        return;
    }

    cout << "Queue = ";

    int i = front;

    while(true)
    {
        cout << myqueue[i] << " ";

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
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    display();

    dequeue();

    display();

    return 0;
}