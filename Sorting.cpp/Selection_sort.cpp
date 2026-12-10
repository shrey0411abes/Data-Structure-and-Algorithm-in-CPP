//WAP to sort an array using selection sort.
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n; //size of array.
	
	int a[n]; //declaration of array of size n.
	for(int i=0 ; i<n ; i++)
	{
	    cin>>a[i]; //taking input of array elements from user.
	}
	
	int min; // to store the index of minimum element in the unsorted array.
	int temp;
	
	for(int i=0 ; i<n-1 ; i++) //outer loop runs from 0 to n-2 because the last element will automatically be in place after the second last element is placed in its correct position.
	{
	   min=i; //index of minimum element. index of min element is stored in min variable. Here, assign operator is used to assign the value of i to min variable.
	   
	    for(int j=i+1 ; j<n ; j++) //inner loop runs from i+1 to n-1 because we need to compare the current element with the rest of the unsorted array to find the minimum element.
	    {
	        if(a[min]>a[j])
	        {
	            min=j; //index of minimum element is stored in min variable. Here, assign operator is used to assign the value of j to min variable.
	        }
	    }
	    temp=a[i]; //swapping takes place if the condition in the if statement is true.
	    a[i]=a[min]; //swapping takes only after the inner loop is completed(i.e inner loop{j} runs completely for each value of i) and the minimum element is found.
	    a[min]=temp;
	}
	
	for(int i=0 ; i<n ; i++) //printing the sorted array.
	{
	    cout<<" "<<a[i];
	}
	cout<<endl;

     //Counting the number of positive and negative elements in the array.
	int pos_count=0;
	int neg_count=0;
	
	for(int i=0 ; i<n ; i++)
	{
	    if(a[i]>=0)
	    {
	      pos_count++;
	    }
	    else
	    {
	        neg_count++;
	    }
	}
	    cout<<"Positive elements "<<pos_count<<endl;
	    cout<<"Negative elements "<<neg_count<<endl;
   
	return 0;  
}
