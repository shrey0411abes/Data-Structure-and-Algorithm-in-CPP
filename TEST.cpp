// WAP to perform insertion, deletion and display
// in a double ended queue (Deque) without using STL in C++.

#include <bits/stdc++.h>
#define MAX 10
using namespace std;

int myqueue[MAX];

int front = -1;
int rear = -1;


// Insert from rear
void insert_rear(int value)
{
    
    if ((rear + 1) % MAX == front)
    {
        cout << "Queue Overflow! Cannot insert " << value << endl;
        return;
    }

    // If deque is empty
    if (front == -1 && rear == -1)
    {
        front = rear = 0;
    }
    else
    {
        rear = (rear + 1) % MAX;
    }

    myqueue[rear] = value;
}


void insert_front(int value)
{
    // Check if deque is full
    if ((rear + 1) % MAX == front)
    {
        cout << "Queue Overflow! Cannot insert " << value << endl;
        return;
    }

    // If deque is empty
    if (front == -1 && rear == -1)
    {
        front = rear = 0;
    }
    else
    {
        front = (front - 1 + MAX) % MAX;
    }

    myqueue[front] = value;
}


// Delete from front
int delete_front()
{
    // Check if deque is empty
    if (front == -1)
    {
        cout << "Queue Underflow! Cannot delete" << endl;
        return -1;
    }

    int value = myqueue[front];

    // If only one element exists
    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }

    cout << "Deleted from front: " << value << endl;

    return value;
}


// Delete from rear
int delete_rear()
{
    // Check if deque is empty
    if (front == -1)
    {
        cout << "Queue Underflow! Cannot delete" << endl;
        return -1;
    }

    int value = myqueue[rear];

    // If only one element exists
    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        rear = (rear - 1 + MAX) % MAX;
    }

    cout << "Deleted from rear: " << value << endl;

    return value;
}


// Display deque
void display()
{
    // Check if deque is empty
    if (front == -1)
    {
        cout << "Queue is Empty!" << endl;
        return;
    }

    int i = front;

    while (true)
    {
        cout << myqueue[i] << " ";

        if (i == rear)
        {
            break;
        }

        i = (i + 1) % MAX;
    }

    cout << endl;
}


int main()
{
    // Insert from rear
    insert_rear(10);
    insert_rear(20);
    insert_rear(30);

    display();

    // Insert from front
    insert_front(5);
    insert_front(1);

    display();

    // Delete from front
    delete_front();

    display();

    // Delete from rear
    delete_rear();

    display();

    return 0;
}