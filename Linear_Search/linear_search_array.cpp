//wap to find an item in an array using linear search.
#include <bits/stdc++.h>
using namespace std;

int main() 
 {
	
	int n; //size of array.
	cin>>n;
	
	int a[n]; //array declaration.

	for(int i=0; i<n; i++) //input of array elements using loop.
	{
	    cin>>a[i]; //zero based index.
	}
	
	int item; //item to be searched.
	cin>>item;
	
	int k; //counter variable.
           //zero based index, so initialization of k to 0.
	k=0;
	
	int loc=-1; //variable to store location of item. Initialized with -1 to indicate not found.
	
	while(loc==-1 && k<=n-1) //loop to search for the item in the array.
	{
	    if(a[k]==item)
	    {
	        loc=k;
	    }
	    k=k+1; //incrementing counter variable to check next element in the array.
	}
    if(loc==-1) //if item is not found, loc will remain -1.
	{
	    cout<<"Item not found"<<endl;
	}
	else //if item is found, loc will have the index of the item in the array.
	{
	    cout<<"Item found at "<<loc<<endl; //output the location of the item in the array.
	}
	return 0;
}
