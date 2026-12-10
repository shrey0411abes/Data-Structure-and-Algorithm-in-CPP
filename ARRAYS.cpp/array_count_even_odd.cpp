//wap to count the even and odd elements in an inputed array.
#include <iostream>
using namespace std;
int main()
{
    //variables declaration.
    int n; //stores number of elements.
    int even=0; //counter variable for even count initially set to 0.
    int odd=0; //counter variable for odd count initially set to 0.
    cout<<"Enter the number of elements: ";
    cin>>n; //takes input for array size.
    //here, number of input elements 'n' = size of array arr(n).
     
    int arr[n]; //declares array of size n.

    cout<<"Enter the elements of array: ";
    for(int i=0; i<n ; i++) //reads the entire array and each element into the array.
    {
    cin>>arr[i];
    }

    for(int i=0 ; i<n ; i++) //checks each element to be divisible by 2.
    {
        if(arr[i]%2==0) 
        even++; //if divisible by 2 , even count increases by 1.
        else
        odd++; //else odd count increases by 1.   
    }

    cout<<"Count of even elements: "<<even<<endl;
    cout<<"Count of odd elements: "<<odd<<endl;

    return 0;
}        