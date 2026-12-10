//wap to find whether a nuber is prime or not.
#include <iostream>
using namespace std;

int isprime(int ,int); //function declaration
int isprime(int n , int i) //function definition.
{
    if(n<=2)
    //if input number is 2 then prime otherwise not (if 0,1 ).
    //if it is 2 then it returns 1 else 0.
    return(n==2);

    if(n%i==0)//divisibility check.
    //input number(n) is completely divisible by (i) then is not prime and returns 0.
    return 0;

    //termination condition.
    if(i*i>n) //if i*i becomes greater than n , no further divisors are possible and the number is prime and hence returns 1.
    return 1;
    //becuse if a number has a factor greater than ✓n , it must also have a smaller factor before ✓n .

    return isprime( n , i+1); //recursive call.
    //calls the function again with the next divisor (i+1) until a divisor is found or the termination condition is met.
}

int main() //function calling into main() function.
{
    int num; //actual parameter.
    cout<<"Enter a number:"<<endl;
    cin>>num;

    if(isprime( num , 2)) //function call.
    cout<<"Number is prime."<<endl;
    else
    cout<<"Number is not prime."<<endl;

    return 0;
}         