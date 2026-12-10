//wap to print fibonacci series upto nth term using recusive function.
#include <iostream>
using namespace std;

int fibonacci(int); //function declaration.
//here, fibonacci() is a recursive function.
int fibonacci(int n) //function definition.
//formal parameter.
        
             //logic block.
{
    if(n==0)
    return 0; //base case: 0th fibonacci number is 0.

    else if(n==1)
    return 1; //base case: 1st fibonacci number is 1.

    else
    return fibonacci(n-1) + fibonacci(n-2); //recursive call.

}

int main() //execution of program.
//function calling.
{
    int num; //actual parameter.
    cout<<"Enter number of terms: ";
    cin>>num;

    cout<<"Fibonacci series upto "<<num<<"th term :"; //loop iterates each (one) term at a time at each recursive call.
    for(int i=0 ; i<num ; i++)
    {
        cout<<" "<<fibonacci(i); //function call.
    }

    return 0;
}