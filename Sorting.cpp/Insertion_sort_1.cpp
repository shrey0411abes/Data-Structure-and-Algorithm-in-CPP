#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	
	int n; //size of array.
	cin>>n; 
	
	int a[n]; //array declaration.
	for(int i=1 ; i<=n ; i++) //array elements input.
	{
	    cin>>a[i]; 
	}
	
	int key; //key is the element which is to be inserted in the sorted array.
	int ptr; //ptr is the pointer which is used to traverse the sorted array and find the correct position of key.
	
	for(int k=2 ; k<=n ; k++) //loop to traverse the array from the second element to the last element.
	{
	    key=a[k]; //store the current element in key variable.
	    ptr=k-1; //decrement the pointer to point to the last element of the sorted array (which is the element before the current element).
	    
	    while(a[ptr]>key && ptr>0) //loop to find the correct position of key in the sorted array.
	    {
	        a[ptr+1]=a[ptr]; //shift the elements of the sorted array to the right to make space for key.
            //assign the value of ptr to the ptr+1 index (position).
            //space is empty at ptr after this assignment.

	        ptr=ptr-1; //move the pointer to the left to continue checking the sorted array.
	    }
	    a[ptr+1]=key; //if while loop is exited, it means that the correct position of key is found and key is assigned to that position (ptr+1).

	}
	
	for(int i=1 ; i<=n ; i++) //loop to print the sorted array.
	{
	    cout<<" "<<a[i];
	}
	return 0;

}
