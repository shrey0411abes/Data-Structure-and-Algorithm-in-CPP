//wap to print the natural numbers skipping those that are multiples of 5 or 7 upto the upperlimit n input by the user.
#include <iostream>
using namespace std;
int main()
{
    int n; //stores the limit up to which natural numbers are printed.
    cout<<"Enter upperlimit n :";
    cin>>n;

    cout<<"Natural numbers skipping multiples of 5 and 7 are: ";

    for(int i=1 ; i<=n ; i++)
    {
        if(i%5==0 || i%7==0) //modulus operator checks the divisibility of numbers by 5 and 7.
        continue; //continue skips the current iteration if a number is divisible by 5 or 7.
                  //control moves to the next number.

        cout<<" "<<i;
    }
    return 0;

}  