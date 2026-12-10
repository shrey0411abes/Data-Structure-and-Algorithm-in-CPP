 // WAP to perform ENQUEUE, DEQUEUE and DISPLAY
 // operations in a queue and circular queue
 // without using STL in C++.

#include <bits/stdc++.h>
#define MAX 10
using namespace std;


// =====================================================
// NORMAL QUEUE
// =====================================================

int myqueue[MAX];
int front = -1;
int rear = -1;


// ENQUEUE
void enqueue(int value)
{
    // Check if queue is full
    if(rear == MAX-1)
    {
        cout << "Queue Overflow! Cannot insert "
             << value << endl;
        return;
    }

    // If queue is empty
    if(front == -1 && rear == -1)
    {
        front = rear = 0;
    }

    else
    {
        rear = rear + 1;
    }

    myqueue[rear] = value;
}


// DEQUEUE
int dequeue()
{
    // Check if queue is empty
    if(front == -1)
    {
        cout << "Queue Underflow! Cannot delete"
             << endl;
        return -1;
    }

    int value = myqueue[front];

    // If only one element is present
    if(front == rear)
    {
        front = -1;
        rear = -1;
    }

    else
    {
        front = front + 1;
    }

    cout << "Dequeued: " << value << endl;

    return value;
}


// DISPLAY
void display()
{
    // Check if queue is empty
    if(front == -1)
    {
        cout << "Queue is Empty!" << endl;
        return;
    }

    cout << "Queue contents: ";

    for(int i = front; i <= rear; i++)
    {
        cout << myqueue[i] << " ";
    }

    cout << endl;
}


// =====================================================
// CIRCULAR QUEUE
// =====================================================

int circularQueue[MAX];
int cfront = -1;
int crear = -1;


// INSERT / ENQUEUE
void insert_rear(int value)
{
    // Check if queue is full
    if((crear + 1) % MAX == cfront)
    {
        cout << "Circular Queue Overflow! Cannot insert "
             << value << endl;
        return;
    }

    // If queue is empty
    if(cfront == -1 && crear == -1)
    {
        cfront = crear = 0;
    }

    else
    {
        // Move rear circularly
        crear = (crear + 1) % MAX;
    }

    circularQueue[crear] = value;
}


// DELETE / DEQUEUE
int delete_front()
{
    // Check if queue is empty
    if(cfront == -1)
    {
        cout << "Circular Queue Underflow! Cannot delete"
             << endl;
        return -1;
    }

    int value = circularQueue[cfront];

    // If only one element is present
    if(cfront == crear)
    {
        cfront = -1;
        crear = -1;
    }

    else
    {
        // Move front circularly
        cfront = (cfront + 1) % MAX;
    }

    cout << "Dequeued: " << value << endl;

    return value;
}


// DISPLAY CIRCULAR QUEUE
void displayCircular()
{
    // Check if queue is empty
    if(cfront == -1)
    {
        cout << "Circular Queue is Empty!" << endl;
        return;
    }

    cout << "Circular Queue contents: ";

    int i = cfront;

    while(true)
    {
        cout << circularQueue[i] << " ";

        if(i == crear)
        {
            break;
        }

        i = (i + 1) % MAX;
    }

    cout << endl;
}


// =====================================================
// MAIN FUNCTION
// =====================================================

int main()
{
    cout << "========== NORMAL QUEUE =========="
         << endl;

    // ENQUEUE operations
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    // Display queue
    display();

    // DEQUEUE operations
    dequeue();
    dequeue();

    // Display queue after deletion
    display();


    cout << endl;


    cout << "========== CIRCULAR QUEUE =========="
         << endl;

    // INSERT operations
    insert_rear(10);
    insert_rear(20);
    insert_rear(30);
    insert_rear(40);
    insert_rear(50);

    // Display circular queue
    displayCircular();

    // DELETE operations
    delete_front();
    delete_front();

    // Display after deletion
    displayCircular();

    // Insert again to demonstrate
    // reuse of vacant positions
    insert_rear(60);
    insert_rear(70);

    // Final state
    displayCircular();

    return 0;
}