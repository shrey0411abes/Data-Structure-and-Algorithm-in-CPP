
//Exp-8-Given an array of N integers, sort the array using the Heap Sort algorithm 
//by first building a heap and then repeatedly extracting the root element 
//to obtain the sorted sequence. Also, implement a Priority Queue 
//using a Heap or STL priority_queue, supporting INSERT, DELETE (highest-priority element), 
//and TOP/PEEK operations, and display the result of each operation.

#include <bits/stdc++.h>
using namespace std;

void Heapify(vector<int>& arr, int n, int i)
{
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;

    if(l < n && arr[l] > arr[largest])
    {
        largest = l;
    }

    if(r < n && arr[r] > arr[largest])
    {
        largest = r;
    }

    if(largest != i)
    {
        swap(arr[i], arr[largest]);
        Heapify(arr, n, largest);
    }
}

void HeapSort(vector<int>& arr)
{
    int n = arr.size();

    for(int i = n / 2 - 1; i >= 0; i--)
    {
        Heapify(arr, n, i);
    }

    for(int i = n - 1; i > 0; i--)
    {
        swap(arr[0], arr[i]);
        Heapify(arr, i, 0);
    }
}

void Display(vector<int> arr)
{
    for(int x : arr)
    {
        cout<<x<<" ";
    }

    cout<<endl;
}

int main()
{
    vector<int> arr = {40, 10, 30, 50, 20, 60};

    cout<<"HEAP SORT"<<endl;

    cout<<"Original Array = ";
    Display(arr);

    HeapSort(arr);

    cout<<"Sorted Array = ";
    Display(arr);

    cout<<endl<<"PRIORITY QUEUE OPERATIONS"<<endl;

    priority_queue<int> pq;

    pq.push(30);
    pq.push(10);
    pq.push(50);
    pq.push(20);

    cout<<"After Insertion = ";
    priority_queue<int> temp = pq;

    while(!temp.empty())
    {
        cout<<temp.top()<<" ";
        temp.pop();
    }

    cout<<endl;

    cout<<"TOP Element = "<<pq.top()<<endl;

    cout<<"Deleted Element = "<<pq.top()<<endl;
    pq.pop();

    cout<<"After Deletion = ";
    temp = pq;

    while(!temp.empty())
    {
        cout<<temp.top()<<" ";
        temp.pop();
    }

    cout<<endl;

    cout<<"TOP Element = "<<pq.top()<<endl;

    return 0;
}
