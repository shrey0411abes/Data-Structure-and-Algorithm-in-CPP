//Implementation of linear queue through array without using STL .
#include <bits/stdc++.h>
#define MAX 10
using namespace std;

int myqueue[MAX];
int front = -1;
int rear = -1;

void insert_rear(int value)
{
    if(rear >= MAX )
    {
        cout<<"Queue overflow"<<endl;
        return ;
    }

    else
    {
       if(front == -1 && rear == -1)
       {
         rear = 0;
         front = 0;
       }
       
        myqueue[rear] = value;
        rear ++ ;

    }

}

int delete_front()
{
    if(front == -1)
    {
        cout<<"Queue underflow"<<endl;
        return -1 ;
    }

    else
    {
        int x = myqueue[front];

        if(front == rear)
        {
         front = -1;
         rear = -1;
        }

       else
       {
        front ++ ;
       }

       return x;
    }

}

void display()
{
    for(int i=front ; i < rear ; i++)
    {
        cout<<myqueue[i]<<" ";
    }
}

int main()
{
    insert_rear(10);
    insert_rear(20);
    insert_rear(30);
    insert_rear(40);
    insert_rear(50);

    display();

    delete_front();

    cout<<endl;

    display();

    return 0;

}