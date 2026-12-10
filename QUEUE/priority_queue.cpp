//wap to perform insertion and deletion operations in a Priority Queue without using STL in C++.
#include <bits/stdc++.h>
#define MAX 10
using namespace std;

int arr[MAX];
int loc = -1;

void input()
{
    for(int i = 0 ; i < MAX-1 ; i++)
    {
        cin>>arr[i];
    }
}

void arr_insert(int element)
{
    for(int i=MAX-1 ; i>loc ; i--)
    {
        arr[i+1] = arr[i];
    }

    arr[loc] = element;

}

void arr_deletion()
{
    for(int i = 0 ; i<= MAX-1 ; i++)
    {
        arr[i] = arr[i+1] ;
    }
}

int process ;
void priority_Q_insert(int process)
{
    int i = 0;
    while(process >= arr[i])
    {
        i++;
    }
    arr_insert();
}

void priority_Q_deletion()
{
    arr_deletion();
}

void display()
{
    
}

int main()
{

}
