#include <bits/stdc++.h>
using namespace std;

#define MAX 100

int myqueue[MAX];
int front = -1;
int rear = -1;

// ENQUEUE operation
void enqueue(int x)
{
    if(rear == MAX - 1)
    {
        cout << "Queue Overflow\n";
        return;
    }

    if(front == -1)
    {
        front = 0;
    }

    rear++;
    myqueue[rear] = x;
}

// DEQUEUE operation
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
        front++;
    }
}

// DISPLAY operation
void display()
{
    if(front == -1)
    {
        cout << "Queue is Empty\n";
        return;
    }

    cout << "Queue = ";

    for(int i = front; i <= rear; i++)
    {
        cout << myqueue[i] << " ";
    }

    cout << endl;
}

int main()
{
    int choice, x;

    do
    {
        cout << "\n----- LINEAR QUEUE -----\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter element: ";
                cin >> x;

                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Program terminated.\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 4);

    return 0;
}