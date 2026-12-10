//wap to print the multiplication of all the digits of a number using recursive function. 
#include <iostream>
using namespace std;

int multiplyDigits(int); //function declaration 
int multiplyDigits(int n) //function definition

        //logic body.
{
    if(n==0) //condition applied.
    return 1;
    else
    return (n%10) * multiplyDigits(n/10); //recursive call.
}

            //function calling.
int main()
{
    int num; //actual parameter.
    cout<<"Enter a number:"<<endl;
    cin>>num;

    cout<<"Multiplication of digits:"<<multiplyDigits(num)<<endl; //function call.
    return 0; 
}  
  
   
