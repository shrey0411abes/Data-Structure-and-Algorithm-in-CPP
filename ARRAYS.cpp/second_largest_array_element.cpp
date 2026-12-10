//wap to find the second largest element in an array.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of elements: "; //takes size of array which is equal to the number of elements input by the user.
    cin>>n;

    //variables declaration.
    int arr[n]; //stores elements in the array.
    int largest;//stores largest element.
    int second; //stores 2nd largest element.

    cout<<"Enter array elements: "; //reads and takes each element of array using for loop. 
    for(int i=0 ; i<n ; i++ )
    {
        cin>>arr[i];
    }

    //first input the array then initialize integer variables.
    ////variables initialization.
    largest = arr[0]; //assumes first element as largest initially.
    second = -999999; //second is initiallized to a very small value to ensure comparison works.
    for(int i=1 ; i<n ; i++)//compares each element with cuurent largest starting from 2nd element of the array.
    {
        if(arr[i]>largest)//if an element greater than largest is found then-
        {
            second=largest;//second is updated to current largest element.

            largest=arr[i];//and largest updated to that new element.
        }
        else if (arr[i]>second && arr[i] != largest)//if an element is greater than second but smaller than largest found then-
        {
            second=arr[i]; //second is updated to that new element.
        }
    }
    cout<<"Second largest element in array: "<<second;
    return 0;
  
}      
