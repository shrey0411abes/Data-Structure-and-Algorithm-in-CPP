//wap to bubble sort an array and print the sorted array.
#include <bits/stdc++.h>
using namespace std;

int main() {
	
	int n; //size of array.
	cin>>n;
	
	int a[n]; //array declaration.
	for(int i=0 ; i<n ; i++) //loop for input of array elements.
	{
	    cin>>a[i]; //input of array.
	}
    //for(int i=1 ; i<=n ; i++) // if we want to take input of array from 1 to n then we can use this loop and change the array declaration to int a[n+1]; and change the loop for printing the sorted array to for(int i=1 ; i<=n ; i++) and change the condition for comparison in the inner loop to if(a[j]>a[j+1]) to if(a[j]>a[j+1]) because we need to compare only n-i-1 elements in each pass because the last i elements are already sorted after i passes.
	//for(int j=0 ; j<n-i ; j++) //if we want to take input of array from 1 to n then we can change the condition for comparison in the inner loop to if(a[j]>a[j+1]) to if(a[j]>a[j+1]) because we need to compare only n-i-1 elements in each pass because the last i elements are already sorted after i passes.
	int temp; //variable to store the value of a[j] while swapping.
	
	for(int i=0 ; i<n-1 ; i++) //loop for number of passes.
                              //we need n-1 passes to sort an array of n elements.
                              //in each pass, the largest element among the unsorted elements is moved to its correct position.
                              //so, the largest element is in its correct position after the first pass, the second largest element is in its correct position after the second pass, and so on.
                              //so, we need only n-1 passes and not n passes becuase the largest elsement is already sorted after the first pass, the second largest element is already sorted after the second pass, and so on.

	{
	    for(int j=0 ; j<n-i-1 ; j++) //loop for comparison in each pass.
        //we need to compare only n-i-1 elements in each pass because the last i elements are already sorted after i passes.
        //so, if take 10 elements in the array, then we need to compare only 9 elements in the first pass because the largest element is already sorted after the first pass, we need to compare only 8 elements in the second pass because the second largest element is already sorted after the second pass, and so on.
	    {
	        if(a[j]>a[j+1]) //condition for swapping if the current element is greater than the next element.
	        {
	            temp=a[j]; 
	            a[j]=a[j+1];
	            a[j+1]=temp;
	            
	        }
	       
	    }
	    
	}
	
	for(int i=0 ; i<n ; i++) //loop for printing the sorted array.
    //for(int i=1 ; i<=n ; i++) // if we want to take input of array from 1 to n then we can use this loop and change the array declaration to int a[n+1]; and change the loop for printing the sorted array to for(int i=1 ; i<=n ; i++) and change the condition for comparison in the inner loop to if(a[j]>a[j+1]) to if(a[j]>a[j+1]) because we need to compare only n-i-1 elements in each pass because the last i elements are already sorted after i passes.
	{
	    cout<<" "<<a[i];
	} 
	return 0;	
}
