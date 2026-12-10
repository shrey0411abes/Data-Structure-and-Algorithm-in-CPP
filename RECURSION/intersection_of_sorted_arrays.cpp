//wap to perform intersection of two sorted arrays and store in an another array .
#include <bits/stdc++.h>
using namespace std;

void MergingArray( int a[] , int m, int b[] , int n , int c[] )
 {
    int i = 0;
    int j = 0;
    int k = 0;

    while(i<m && j<n)
    {
        if(a[i] < b[j])
        {
            c[k] = a[i];
            i++ ;
            k++;
        }
        else if(a[i] > b[j])
        {
            c[k] = b[j];
            j++;
            k++; 
        }

        else
        {
            c[k] = a[i];
            i++;
            j++;
            k++;

        }

    }

    while(i<m)
    {
        c[k] = a[i];
        i++;
        k++;
    }

    while(j<n)
    {
        c[k] = b[j];
        j++;
        k++;
    }
}

int main()
{
    int m;
    cout<<"Enter size of first array = "<<endl;
    cin>>m;

    int a[m];
    cout<<"Enter the elements of first array = "<<endl;
    for(int i=0 ; i<m ; i++)
    {
        cin>>a[i];
    }

    int n;
    cout<<"Enter the size of second array = "<<endl;
    cin>>n;

    int b[n];
    cout<<"Enter the elements of second array = "<<endl;
    for(int j = 0 ; j<n ; j++)
    {
        cin>>b[j];
    }

    int c[m+n];
    MergingArray(a , m , b , n , c );
    cout<<"Intersection of arrays : ";
    
    for(int i = 0 ; i<m+n ; i++)
    {
            cout<<" "<<c[i];
    }

    cout<<endl;

    return 0;
}