//wap to find whether the number is prime or not.
#include <iostream>
using namespace std;
int main()
{
    int num;
    int flag=0; //flag variable used to indicate or signal if the condition is satisfied or not to the program.
               //if flag=0 , number is prime.
               //if flag=1 , number is not prime.
              //initially flag is set to 0 as assumption.

    cout<<"Enter a number: ";
    cin>>num;

    if(num<=1) //0 , 1 and -ve numbers are not prime.
    flag=1;

    for(int i=2 ; i<=num/2 ; i++) //loop checks every possible divisible from 2 to num/2.
    {
        if(num%i==0) //modulus operator checks divisibility.
        {
        flag=1; //if num is divisible by i.   
        break; //break stops further checking.
        }
    }

    if(flag==0) //if num is not divisible by i , flag set to 0.
    cout<<"Entered number is prime";
    else
    cout<<"Entered number is not prime";

    return 0;
} 