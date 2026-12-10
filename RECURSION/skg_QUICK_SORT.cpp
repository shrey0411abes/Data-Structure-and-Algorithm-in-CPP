#include <iostream>
using namespace std;

// Function to partition the array
int Partition(int a[], int low, int high)
{
    int pivot = a[low];
    int i = low + 1;
    int j = high;

    while (i <= j)
    {
        // Find an element greater than the pivot
        while (i <= high && a[i] <= pivot)
        {
            i++;
        }

        // Find an element smaller than the pivot
        while (j >= low + 1 && a[j] > pivot)
        {
            j--;
        }

        // Swap elements if the indices have not crossed
        if (i < j)
        {
            swap(a[i], a[j]);
        }
    }

    // Place the pivot in its correct position
    swap(a[low], a[j]);

    return j;
}

// Recursive Quick Sort function
void QuickSort(int a[], int low, int high)
{
    if (low < high)
    {
        int pivotIndex = Partition(a, low, high);

        // Sort the left subarray
        QuickSort(a, low, pivotIndex - 1);

        // Sort the right subarray
        QuickSort(a, pivotIndex + 1, high);
    }
}

int main()
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid array size";
        return 0;
    }

    int a[n];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    QuickSort(a, 0, n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}