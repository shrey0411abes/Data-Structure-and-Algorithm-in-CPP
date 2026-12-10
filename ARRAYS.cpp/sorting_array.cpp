//wap to sort the array in both ascending and descending.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of elements: "<<endl; //takes size of array which is equal to number of elements inputedby the user.
    cin>>n;

    int arr[n]; //stores elements in array.
    int temp; //stores temporary variable used for swapping elements.
    cout<<"Enter the elements of array: "<<endl;
    for(int i=0 ; i<n ; i++) //takes and reads all input elements in an array. 
    {
        cin>>arr[i];
    }

    //Array in ascending order.
    for(int i=0 ; i<n-1 ; i++) //outer loop selects one element at a time for comparison.
    {
        for(int j=i+1 ; j<n ; j++)//inner loop compares the selected element from outer loop with remaining elements.
        {
            if(arr[i]>arr[j]) //if the current element is greater than the next element then they are swapped.

            //swapping of elements.
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    cout<<"Array in ascending order: ";
    for(int i=0 ; i<n ; i++)
    cout<<" "<<arr[i];
    cout<<endl;
    
    //Array in descending order.
    for(int i=0 ; i<n-1 ; i++) //outer loop selects one element at a time for comparison.
    {
        for(int j=i+1 ; j<n ; j++) //inner loop compares the current(selected) element from outer loop with the remaining elements.
        {
            if(arr[i]<arr[j]) //if the current element is smaller than the next element then they are swapped.
            {
                temp = arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }

    cout<<"Array in descending order: ";
    for(int i=0 ; i<n ; i++)
    cout<<" "<<arr[i];

    return 0;
  
}               