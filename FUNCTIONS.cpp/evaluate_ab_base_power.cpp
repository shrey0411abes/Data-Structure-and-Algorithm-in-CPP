//wap to evaluate (a‸b) base_power using recursive function. 
#include <iostream>
using namespace std;

int power(int , int); //function declaration.
//here , power() is a recursive function.
int power(int a , int b) //function definition.
// here, a and b are formal parameters. 

        //logic block.
{
    if(b==0) 
    return 1; //base case: program repeatedly calls recursive function until b (power) becomes 0.
    //stops recursion when b (power) becomes 0.

    else
    return a * power(a , b-1); //recursive call.

}

int main() //execution of program.
//function calling.
{
    int m ,n; //actual parameters.
    cout<<"Enter base: ";
    cin>>m;

    cout<<"Enter power: ";
    cin>>n;

    cout<<"Result :"<<power(m ,n); //function call.

    return 0;
}