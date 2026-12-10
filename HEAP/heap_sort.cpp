#include <bits/stdc++.h>
using namespace std;

void heapify(int arr[] , int n , int i)
{
    int largest = i;
    int left = 2*i+1;
    int right = 2*i+2;

    if( (left < n) && (arr[left] > arr[largest]) )
    {
        largest = left;
    }

    if( (right < n) && (arr[right] > arr[largest]) )
    {
        largest = right;
    }

    if(i != largest)
    {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void BuildHeap(int arr[] , int n)
{
    for(int i = (n/2)-1 ; i >= 0 ; i--)
    {
        heapify(arr, n, i);
    }
}

void HeapSort(int arr[] , int n)
{
    BuildHeap(arr, n);

    for(int i = n-1; i > 0; i--)
    {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main()
{
    int arr[] = {40, 10, 30, 50, 20};
    int n = sizeof(arr)/sizeof(arr[0]);

    HeapSort(arr, n);

    cout << "Sorted Array: ";

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}