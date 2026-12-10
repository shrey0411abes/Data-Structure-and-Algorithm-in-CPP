//wap to implement counting sort using 1-based indexing in C++14.
#include <iostream>
using namespace std;

int main()
{
    int n; //size of array
    cin >> n; //number of elements

    int a[n+1];   // +1 because we use [1]-based indexing

   
    for(int i = 1; i <= n; i++) // IMPORTANT: start from 1
    {
        cin >> a[i]; // input array (1-based)
    }

    int k; //largest element in the array
    cin >> k; 

    int c[k+1]; // count array (0-based, but we will ignore c[0])

    // Initialize count array (0-based)
    for(int i = 0; i <= k; i++) 
    {
        c[i] = 0; // initialize count array to 0
    }

    for(int j = 1; j <= n; j++)  //Count frequency (IMPORTANT: start from 1)
    {
        c[a[j]] = c[a[j]]+1 ; // Increment count of the element a[j]
                              //count how many times each element appears.
    }

    for(int i = 1; i <= k; i++)
    {
        c[i] = c[i] + c[i-1]; //pre-sum the count array to get cumulative counts (IMPORTANT: start from 1)
    }                         //convert frequency counts into positions.
                              //0 ends at position 3
                              //2 ends at position 4
                              //3 ends at position 7
                              //5 ends at position 8


    int b[n+1];  //will store the sorted final output array 1-based indexing.

    // Build sorted array (VERY IMPORTANT CHANGE)
    for(int j = n; j >= 1; j--)
    {
        b[c[a[j]]] = a[j];   // NO -1 here
        c[a[j]] = c[a[j]] - 1 ;
    }

    
    for(int i = 1; i <= n; i++) //prints the sorted array based on 1-based indexing.
    {
        cout << b[i] << " ";
    }

    return 0;
}