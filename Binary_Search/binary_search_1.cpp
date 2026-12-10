//wap to find an element in an array using binary search. Important: the array must be sorted in ascending order for binary search to work correctly.
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n; //size of array.
	cin>>n;
	
	int a[n]; //array declaration.
	
	 for(int i=0 ; i<n ; i++) //input of array elements.
	 {
	     cin>>a[i];
	 }
	 
	 int item ; //item to be searched.
	 cin>>item;
	 
	 int beg=0; //beginning index.
	 int end=n-1; //ending index.
	 int mid; //mid index.
	 int c=0; //counter variable. 
	 
	  
	  while(beg<=end)
	  {
	     mid=(beg+end)/2;
	      
	  
	    if(a[mid]==item)
	     {
	      cout<<"Item found at "<<mid<<endl; //0-based indexing.
	   c++;
	   break;
	     }
	       
	  else
	  {
	     if(a[mid]<item)
	      {
	         beg=mid+1;
	      }
	     else
	      {
	         end=mid-1;
	      }
	  }
	 
	}
	if(c==0)
	{
	    cout<<"Item not found"<<endl;
	}
	return 0;

}
