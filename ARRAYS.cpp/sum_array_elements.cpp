//wap to add all the elements of an array.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    int arr[n];
    int sum=0; //declare and initialise sum only once .
    //initially no value is added hence sum is set to 0.
    //sum is an accumulator variable that repeatedly adds and stores all array elements and stores the final result.
    //it stores intermediate results.
    cout<<"Enter array elements: ";
    for(int i=0 ; i<n ; i++)
    {
        cin>>arr[i];
    }


    for(int i=0 ; i<n ; i++ )//when each time loop executes-
    {
        sum=sum+arr[i]; //current element is added to sum.
                        //the updated value of sum after adding is stored back in the same variable.
    }

    cout<<"Sum of array elements: "<<sum; 
    
    return 0;

}   
 