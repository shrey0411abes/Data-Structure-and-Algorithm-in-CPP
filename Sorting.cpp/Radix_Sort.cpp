//wap to sort an array usning radix sort.
#include <iostream>
using namespace std;

int getMax(int arr[] , int n) //function to get maximum element from array.
{
    int max = arr[0];

    for(int i = 0 ; i<n ; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

void countingsort(int arr[] , int size , int place) //function to implement counting sort for a specific place value.
{
    int max = 10;
    int count[max];
    int output[size];

    for(int i=0 ; i<max ; i++) //initialize count array to 0.
    {
        count[i] = 0 ;
    }

    for(int i = 0 ; i<size ; i++) //count occurrences.
    {
        count[ ( arr[i] / place )%10 ]++ ;
    }

    for(int i = 1 ; i<max ; i++) //prefix sum.
    {
        count[i] += count[i-1] ;
    }

    for(int i = size-1 ; i>=0 ; i--) //build output array.
    {
      output[ count[( arr[i] / place)%10  ] - 1 ] = arr[i] ;
      count[( arr[i] / place )%10]-- ;
    }

    for(int i = 0 ; i<size ; i++) //copy output to original array.
    {
        arr[i] = output[i] ;
    }

}

void radixsort(int arr[] , int size) //function to implement radix sort.
{
   int max = getMax(arr , size);
   
   for(int place =1 ; max/place > 0 ; place*=10 )
   {
     countingsort(arr , size , place);
   }
}

void printarray(int arr[] , int size) //utility function to print an array.
{
    for(int i = 0 ; i<size ; i++)
    {
        cout<<arr[i]<<" ";
        
    }
    cout<<endl;
}

int main() //driver code to test above.
{
    int arr[] = {234, 567, 1000 , 678, 9876, 27 , 777 , 77890 , 1145 , 57};
    int n = sizeof(arr)/sizeof(arr[0]); //size of array.

    //function calling.
    radixsort(arr , n); 
    printarray(arr , n);

    return 0;

}