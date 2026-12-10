//wap to store n integers in an array taking input from the user , calculate the count of even and odd elements among them and store the counts in a vector and display their counts.
#include <iostream>
#include <vector> //vector class and vector functions are defined in <vector> header.
using namespace std;

void Totalcount(int[] , int ); //function declaration.
//here, the 1st parameter is an array and 2nd one is an integer.
//function declaration must exactly match the function definition.

void Totalcount(int a[] , int n) //function definition.
//this function receives an array of elements
//And calculate count of even and odd elements among them.
//here, a[] and 'n' are formal parameters.
{
    int count_even=0; //stores the count of even elements.
    int count_odd=0; //stores the count of odd elements.

    for(int i=0 ; i<n ; i++) //loop interates until all the elements are processed.
    {
        if(a[i]%2==0) //modulus checks divisibility by 2 for even condition.
        {
          count_even++; //if element is divisible by 2 , count incremented by 1 for even count.
        }
        else
        count_odd++; //if element is not divisible by 2 , count incremented by 1 for odd count.
    }

    vector<int>v; //creates an empty vector to store count of even and odd elements one by one at consecutive indices.
    v.push_back(count_even); //inserts value of count_even to the vector.
    v.push_back(count_odd); //inserts value of count_odd to the vector.

    cout<<"Count of even elements: "<<v[0]<<endl; //prints the value of count_even stored at the 0th index of the vector.
    cout<<"Count of odd elements: "<<v[1]; //prints the value of count_odd stored at 1st index of the vector.
}

int main()
{   
    int n; //actual parameter.
    //takes input for number of elements (array size) from the user.
    cout<<"Enter number of elements: ";
    cin>>n;

    int integers[n]; //actual parameter.
    //crates an array to store array elements.
    //the array size is taken from the user at runtime.s

    cout<<"Enter array elements: ";
    for(int i=0 ; i<n ; i++) //reads and takes all entered elements.
    { 

        cin>>integers[i]; //takes input for array elements.
    }

    Totalcount(integers , n); //function call.
    //passes the array to function for processing.

    return 0;
}   
   