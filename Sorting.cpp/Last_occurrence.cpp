//wap to to find the last occurrence of an element in a sorted array.
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n; //size of the array.
	cin>>n;
	
	int a[n]; //array declaration.
	for(int i=0 ; i<n ; i++)
	{
	    cin>>a[i]; //input of the array elements.
	}
	
	int item;
	cin>>item; //element to be searched.
	
	int beg=0; //initially the beginning index is 0. 
	int end=n-1; //initially the ending index is n-1.
	int mid=(beg+end)/2; //initially the middle index is (0+n-1)/2.
	 int loc=-1; //initially the location of the element is -1, which means that the element is not found in the array.
	 
	 while(beg<=end && loc==-1) //while the beginning index is less than or equal to the ending index and the location of the element is -1, which means that the element is not found in the array.
	 {
	     int mid=(beg+end)/2; //the middle index is (beginning index + ending index)/2.
	     if(a[mid]==item) //if the middle element is equal to the item to be searched, then the location of the element is mid and the beginning index is mid+1, which means that we will search for the last occurrence of the element in the right half of the array.
	     {
	         loc=mid; //the location of the element is mid.
	         beg=mid+1; //the beginning index is mid+1, which means that we will search for the last occurrence of the element in the right half of the array. We don't need to search for the left half of the array because we are looking for the last occurrence of the element, so we will search for the last occurrence of the element in the right half of the array.
	     }
	     else if(a[mid]<item) //if the middle element is less than the item to be searched, then the beginning index is mid+1, which means that we will search for the last occurrence of the element in the right half of the array. We don't need to search for the left half of the array because we are looking for the last occurrence of the element, so we will search for the last occurrence of the element in the right half of the array.
	     {
	         beg=mid+1;
	     }
	     else
	     {
	         end=mid-1;
	     }
	 }
	 cout<<loc<<endl;
	 
	 return 0;	

}
