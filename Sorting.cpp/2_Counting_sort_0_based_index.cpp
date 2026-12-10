#include <iostream>
using namespace std;
int main()

{
    int n;
    cin>>n;

    int a[n];

    for(int i=0 ; i<n ; i++)
    {
        cin>>a[i];
    }

    int k;
    cin>>k;

    int c[k];
    for(int i=0 ; i<k ; i++)
    {
        c[i]=0;
    }
    
    for(int j=0 ; j<n ; j++)
    {
        c[a[j]]=c[a[j]]+1; //count frequency
    }
    
    for(int i=1 ; i<k ; i++)
    {
        c[i]=c[i]+c[i-1]; //pre-sum
    }
    
    int b[n];
    
    for(int j=n-1 ; j>=0 ; j--) //build sorted array
    {
        b[c[a[j]]-1]=a[j]; 
        
        c[a[j]]=c[a[j]]-1;
    }
    
    for(int i=0 ; i<n ; i++)
    {
        cout<<" "<<b[i]; //print the final result b[i] i.e. sorted array
    }
    
    return 0;
    
}

