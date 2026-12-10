//wap to search the position of an element in an array.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    int arr[n];
    cout<<"Enter array elements: ";
    for(int i=0 ; i<n ; i++)
    {
        cin>>arr[i];
    } 

    int key; //stores the searched element.
    cout<<"Enter element to be seached: ";
    cin>>key;

    int found=0; //flag variable.
    //flag variable is used to signal or indicate whether a condition is satisfied to the program.
    //it usually takes values as 0/1 or true/false.
    //here,it is initialized to 0 indicating searched element is not found initially.

    for(int i=0 ; i<n ; i++)
    {
        if(arr[i]==key) //compares searched element with each element of the array.
        {
            found = 1; //flag variable is set to 1 indicating success.
            cout<<"Index of searched element: "<<i <<endl;
            break; //break stops further searching.
        }
    }

    if(found==0) //if found is still 0 , the element does not exist in the array.
    cout<<"Element is not found.";
    return 0;
}       