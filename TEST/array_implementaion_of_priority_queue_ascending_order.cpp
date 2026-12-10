#include <bits/stdc++.h>
#define MAX 100
using namespace std;

int myqueue[MAX];
int front = -1;
int rear = -1;

void insertElement(int x)
{
    if(rear == MAX - 1)
    {
        cout << "Priority Queue Overflow\n";
        return;
    }

    if(front == -1)
    {
        front = 0;
        rear = 0;
        myqueue[rear] = x;
        return;
    }

    
    int i = rear;

    while(i >= front && myqueue[i] > x)
    {
        myqueue[i + 1] = myqueue[i];
        i--;
    }

    myqueue[i + 1] = x;
    rear++;
}


void deleteElement()
{
    if(front == -1)
    {
        cout << "Priority Queue Underflow\n";
        return;
    }

    cout << "Deleted element = " << myqueue[front] << endl;

    for(int i = front; i < rear; i++)
    {
        myqueue[i] = myqueue[i + 1];
    }

    rear--;

    if(rear < front)
    {
        front = -1;
        rear = -1;
    }
}

void display()
{
    if(front == -1)
    {
        cout << "Priority Queue is Empty\n";
        return;
    }

    cout << "Priority Queue = ";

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
        cout << "\n----- PRIORITY QUEUE -----\n";
        cout << "1. Insert\n";
        cout << "2. Delete\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter element: ";
                cin >> x;

                insertElement(x);
                break;

            case 2:
                deleteElement();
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