//wap to find the factorial of an inputed number.
#include <iostream>
using namespace std;
int main()
{
    int num;
    int fact=1; //fact is initialized to 1 because factorial multiplication starts from 1.
    cout<<"Enter a number: ";
    cin>>num;

    for(int i=1 ; i<=num ; i++) //loop multliplies numbers from 1 to num.
    {
        fact=fact*i; //fact is an accumulator variable that stores the intermediate results.
                    //the final value of fact is the factorial of the inputed number.
    }

    cout<<"Factorial of the entered number: "<<fact;

    return 0;
}   