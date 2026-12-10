//wap to find the factorial of a number .
#include <iostream>
using namespace std;

int fact(int); //function declaration.
int fact(int n) //function definition.
//here, 'n' is a formal parameter.

               //logic block
{
    if(n==0)
    return 1; //case base: when 'n' becomes 0 , factorial is 1.

    else
    return n*fact(n-1); //recursive call.
}

int main() //execution of program.
//function calling.
{
    int num; //actual parameter.
    cout<<"Enter the number :";
    cin>>num;

    cout<<"Factorial of entered number: "<<fact(num); //function call.

    return 0;
}