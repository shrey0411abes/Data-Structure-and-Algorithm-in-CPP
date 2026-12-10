#include <iostream>
using namespace std;

// Function to merge two sorted subarrays
void Merge(int a[], int low, int mid, int high)
{
    int n1 = mid - low + 1;
    int n2 = high - mid;

    // Temporary arrays
    int L[n1], R[n2];

    // Copy elements into left array
    for (int i = 0; i < n1; i++)
    {
        L[i] = a[low + i];
    }

    // Copy elements into right array
    for (int j = 0; j < n2; j++)
    {
        R[j] = a[mid + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = low;

    // Merge L[] and R[] into a[]
    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
        {
            a[k] = L[i];
            i++;
            k++;
        }
        else
        {
            a[k] = R[j];
            j++;
            k++;
        }

        
    }

    // Copy remaining elements of L[]
    while (i < n1)
    {
        a[k] = L[i];
        i++;
        k++;
    }

    // Copy remaining elements of R[]
    while (j < n2)
    {
        a[k] = R[j];
        j++;
        k++;
    }
}

// Recursive Merge Sort function
void MergeSort(int a[], int low, int high)
{
    if (low < high)
    {
        int mid = low + (high - low) / 2;

        // Sort left half
        MergeSort(a, low, mid);

        // Sort right half
        MergeSort(a, mid + 1, high);

        // Merge both sorted halves
        Merge(a, low, mid, high);
    }
}

int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    MergeSort(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}