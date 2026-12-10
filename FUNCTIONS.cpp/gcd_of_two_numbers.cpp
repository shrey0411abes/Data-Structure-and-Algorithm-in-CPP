//wap to find the Greatest Common Divisor (GCD) of two numbers using recursive function.
#include <iostream>
using namespace std;

int gcd(int , int); //function declaration.
//here , gcd() is a recursive function.
int gcd( int a , int b) //function definition.
//here , a and b are formal parameters.

            //logic body.
{
    if(b==0) //base case: when 2nd number becomes 0 , recursion stops and 1st number is the GCD.
    return a;

    else
    return gcd(b , a%b); //recursive call.
    //applies Euclid's algorithm by replacing values repeatedly until remainder becomes 0.

}

int main() //execution of program.
//function calling.
{
    int x , y; //actual parameters.
    cout<<"Enter two numbers: ";
    cin>>x>>y;

    if(x==0 && y==0) //handling case when both numbers are 0.
    {
       cout<<"GCD is undefined.";
    }
    else
    {
       cout<<"GCD: "<<gcd(x ,y); //function call.
    }

    return 0;
} 