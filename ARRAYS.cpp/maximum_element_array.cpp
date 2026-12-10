//wap to find the maximum element in an array.
#include <iostream>
using namespace std;
int main()
{
    int n ;
    cout<<"Enter the number of elements: "; //takes size of array which is equal to the number of elements input by the user.
    cin>>n;

    //variables declaration.
    int arr[n]; //stores the elements in array.
    int max;   //stores the maximum value.
    cout<<"Enter array elements: "; //takes and reads all array elements using for loop. 
    for(int i=0 ; i<n ; i++)
    {
        cin>>arr[i];
    }

    max=arr[0]; //assuming first element be the maximum one initially.
    for(int i=1 ; i<n ; i++) //selects one element at a time starting from 2nd element for comparison.
    {
        if(arr[i]>max) //compares each element with current element starting from 2nd element.
        {
            
         max=arr[i];  //if an element greater than max is found then update max with that value.
                        
        }
    }
    cout<<"Maximum element in array: "<<max;

    return 0;
}     