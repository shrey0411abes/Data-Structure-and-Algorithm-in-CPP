//wap to find the frequency of each element in the given array. 
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of elements: "<<endl; //takes numbers of elements of array.
    cin>>n;

    //variables declaration.
    int arr[n];
    int visited[50]={0}; //keeps tracking of elements already counted.
                        //initially it is initialized to 0 meaning not visited to any element.
                       //visited array avoids duplicate counting. 
    int count; //it stores the frequency of each element. 
    int i , j;

    cout<<" Enter the elements of array: "<<endl; //takes size of array which is equal to inputed number of elements'n'.
    for(int i=0 ; i<n ; i++) //reads n elements into the array and reach to each and every element.
    {
        cin>>arr[i];
    }

     for(int i=0 ; i<n ; i++) //outer loop selects each element.
    {
      if (visited[i]==1) //if the element already counted, it skips to the next element.
      continue;

      count=1; //frequency starts from 1 because the element itself counted once.
              //the current element already counted once. 
      for(int j=i+1 ; j<n ; j++) //inner loop counts duplicates.
     {

        
        if(arr[i]==arr[j])
        {
        
          count++; //if a duplicate is found , count is increased by 1.
          visited[j]=1; //and that position[index] marked as visited.
        }
     }

     cout<<"Frequency of: "<<arr[i]<<" "<<"= "<<count<<endl;
    } 
    return 0;

}   
   