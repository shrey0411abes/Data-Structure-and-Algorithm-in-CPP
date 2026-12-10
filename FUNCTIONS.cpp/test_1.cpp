//wap to print fibonacci series upto nth term using recusive function.
#include <iostream>
using namespace std;

long long fibonacci(long long); //function declaration.
//here, fibonacci() is a recursive function.
long long fibonacci(long long n) //function definition.
//formal parameter.0

        
             //logic block.
{
    long long DAT[1000];
    if( (n==0) || (n==1) )
    {
        return DAT[n] = n-1;
    }

     //base case: 0th fibonacci number is 0.

    
     //base case: 1st fibonacci number is 1.

    else
    {
        
         if(DAT[n] == 0)
            {
              DAT[n] = fibonacci(n-1)+fibonacci(n-2);        
            }
        
    }
    return DAT[n];

}

int main() //execution of program.
//function calling.
{
    long long num; //actual parameter.
    cout<<"Enter number of terms: ";
    cin>>num;

    cout<<"Fibonacci series upto "<<num<<"th term :"; //loop iterates each (one) term at a time at each recursive call.
    for(long long i=0 ; i<num ; i++)
    {
        cout<<" "<<fibonacci(i); //function call.
    }

    return 0;
}