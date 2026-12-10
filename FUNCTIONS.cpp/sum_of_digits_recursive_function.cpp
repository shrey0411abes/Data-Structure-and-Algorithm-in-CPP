//wap to find the sum of digits of a number using recursive function.
#include <iostream>
using namespace std;

int sum(int); //function declaration.
//here, sum() is the recursive function.
int sum (int n) //function definition.
//here, 'n' is a formal parameter.

            //logic body.
{
    if(n==0)
    return 0; //base case: when n==0 , recursion stops and 0 is returned. 

    else
    return (n%10) + sum(n/10); //recursive call.
    //recursion continues until n==0.
     
}

int main() //execution of program.
//function calling.
{ 
    int num; //actual parameter.
    cout<<"Enter a number: ";
    cin>>num;
    
    cout<<"Sum of digits of entered number: "<<sum(num); //function call.

    return 0;
} 