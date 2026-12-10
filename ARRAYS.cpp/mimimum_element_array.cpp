#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    int arr[n];
    int min; //stores minimum value of an array.
    cout<<"Enter the array elements: "; //reads and selects 
    for(int i=0 ; i<n ; i++)
    {
        cin>>arr[i];
    }

    min=arr[0];

    for(int i=1 ; i<n ; i++) //reads and selects every element of the array for comparison.
    {
        if(arr[i]<min) //compares the current (selected) element with the next remaining elements.
        {
            min=arr[i];//if an element smaller than min is found then
                       //then value of min then 
        }
    }

    cout<<"Minimum element in the array: "<<min;

    return 0;
}   