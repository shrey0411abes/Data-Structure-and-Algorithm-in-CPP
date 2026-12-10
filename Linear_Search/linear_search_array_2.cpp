//wap to find the location of an item in an array using linear search and also count the number of times it is found in the array.
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	
	int a[n];
	for(int i=0; i<n; i++)
	{
	    cin>>a[i];
	}
	
	int item;
	cin>>item;
	
	int k=0;
	
	int loc=-1;
	int count=0;
	while(loc==-1 && k<n)
	{
	    if(a[k]==item)
	    {
	       cout<<"Item found at loc "<<k+1<<endl;
	       count++;
	    }
	    k=k+1;
	}
	if(count==0)
	{
	    cout<<"Item not found "<<endl;
	}
	else
	{
	    cout<<"Item found "<<count<<" Times"<<endl;
	   
	}
	return 0;

}
