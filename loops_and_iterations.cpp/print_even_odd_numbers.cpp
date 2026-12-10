//wap to prints all the even and odd numbers upto n input by the user.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;

    cout<<"Even numbers are: ";
    for(int i=1 ; i<=n ; i++) //reads every number upto n using for loop.
                             //each iteration checks one number at a time and prints it on satisfying the condition.
    {
        if(i%2==0) //modulus operator checks the divisibility by 2 for even condition.
                  //if remainder becomes 0 , it is even.
        cout<<" "<<i;
    }
    cout<<endl;
    cout<<"Odd numbers are: ";
    for(int i=1 ; i<=n ; i++)
    {
        if(i%2!=0) //if remainder not equal to 0 , it is odd.
        cout<<" "<<i;
    }
    return 0;
} 