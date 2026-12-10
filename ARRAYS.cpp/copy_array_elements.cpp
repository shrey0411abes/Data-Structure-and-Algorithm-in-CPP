//wap to copy all the elements from one array to an another array.r
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    int original[n];//this array stores original elements.
    int copy[n]; //this array stores copied elements.
    cout<<"Enter array elemnets: ";
    for(int i=0 ; i<n ; i++)
    {
        cin>>original[i];
    }

    for(int i=0 ; i<n ; i++)
    {
        copy[i]=original[i];//index-wise copying of each element from original to copy array using for loop.
    }

    cout<<"Elements of copied array: ";
    for(int i=0 ; i<n ; i++)
    cout<<" "<<copy[i];

    return 0;
    
}    