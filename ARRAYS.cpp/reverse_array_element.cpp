//wap to print the elements in reverse order of an array.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    int arr[n];
    cout<<"Enter array elements: ";
    for(int i=0 ; i<n ; i++)
    {
        cin>>arr[i];
    }
    cout<<"Elements in reverse order: ";//starts from last element(index) and decrement it successively in backwards.
    for(int i=n-1 ; i>=0 ; i--)
    cout<<" "<<arr[i];

    return 0;
}    