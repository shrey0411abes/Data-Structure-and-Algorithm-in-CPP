//wap to count the number of digits of a number using recursive function.
#include <iostream>
using namespace std;

int countDigits(int); //function declaration.
//here, countDigits is a recursive function.
int countDigits(int n) //function definition.
//here, 'n' is a formal parameter.

            //logic block.
{
    if(n==0)
    return 0; //base case: when n==0 ; recursion stops.

    else
    return 1 + countDigits(n/10); //recursive call.
}

int main() //execution of program.
//function calling.
{
    int num; //actual parameter.
    cout<<"Enter a number: ";
    cin>>num;

    if(num==0) //special case for 0.
    cout<<"Count of digit is : 1";

    else
    cout<<"Number of digits in the entered number: "<<countDigits(num); //function call.

    return 0;
}