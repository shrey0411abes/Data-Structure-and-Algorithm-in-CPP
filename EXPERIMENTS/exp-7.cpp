//Exp-7-Given an array of N integers, build a Min Heap or Max Heap and implement 
//INSERT, DELETE, and PEEK operations while maintaining the heap property. 
//Display the final state of the heap after performing all operations.

#include <bits/stdc++.h>
using namespace std;

class Heap
{
    vector<int> h;
    bool isMin;

    bool Compare(int a, int b)
    {
        return isMin ? a < b : a > b;
    }

    void HeapifyUp(int i)
    {
        while(i > 0)
        {
            int p = (i - 1) / 2;

            if(Compare(h[i], h[p]))
            {
                swap(h[i], h[p]);
                i = p;
            }
            else
            {
                break;
            }
        }
    }

    void HeapifyDown(int i)
    {
        int n = h.size();

        while(true)
        {
            int l = 2 * i + 1;
            int r = 2 * i + 2;
            int best = i;

            if(l < n && Compare(h[l], h[best]))
            {
                best = l;
            }

            if(r < n && Compare(h[r], h[best]))
            {
                best = r;
            }

            if(best == i)
            {
                break;
            }

            swap(h[i], h[best]);
            i = best;
        }
    }

public:

    Heap(bool minHeap = true)
    {
        isMin = minHeap;
    }

    void BuildHeap(vector<int> arr)
    {
        h = arr;

        for(int i = h.size() / 2 - 1; i >= 0; i--)
        {
            HeapifyDown(i);
        }
    }

    void Insert(int value)
    {
        h.push_back(value);
        HeapifyUp(h.size() - 1);
    }

    void Delete()
    {
        if(h.empty())
        {
            cout<<"Heap is empty"<<endl;
            return;
        }

        cout<<"Deleted Element = "<<h[0]<<endl;

        h[0] = h.back();
        h.pop_back();

        if(!h.empty())
        {
            HeapifyDown(0);
        }
    }

    void Peek()
    {
        if(h.empty())
        {
            cout<<"Heap is empty"<<endl;
        }
        else
        {
            cout<<"Peek Element = "<<h[0]<<endl;
        }
    }

    void Display()
    {
        cout<<"Final Heap = ";

        for(int x : h)
        {
            cout<<x<<" ";
        }

        cout<<endl;
    }
};

int main()
{
    Heap H(true);       // true = Min Heap, false = Max Heap

    vector<int> arr = {40, 20, 30, 10, 50, 60};

    H.BuildHeap(arr);

    cout<<"MIN HEAP OPERATIONS"<<endl;

    H.Display();

    H.Insert(5);
    cout<<"After Insertion of 5: ";
    H.Display();

    H.Peek();

    H.Delete();

    cout<<"After Deletion: ";
    H.Display();

    H.Peek();

    return 0;
}
