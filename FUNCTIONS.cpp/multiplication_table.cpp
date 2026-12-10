//wap to print the multiplication table of a number using recursive function.
#include <iostream>
using namespace std;

void table(int , int); //function declaration
//here, table() is a recursive function.
void table(int n , int i) //function definition
//here, n and i are formal parameters.

         //logic block
{
    if(i>10)
    return ; //base case: when i becomes greater than 10 , recursion stops.

    else
    {
       cout<<n<<" X "<<i<<" = "<<n*i<<endl;
       table(n , i+1); //recursive call
       // i starts from 1 and increases by 1 in each recursive call.
    }
}
 
int main() //execution of program
//function calling
{
    int num; //actual parameter
    cout<<"Enter a number: ";
    cin>>num;

    cout<<"Multiplication table: "<<endl;
    table(num , 1); //function call

    return 0;
} 