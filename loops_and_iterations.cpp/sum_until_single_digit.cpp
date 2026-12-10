//wap to find the sum of digits of a number repeatedly until the sum becomes a single digit number.
#include <iostream>
using namespace std;
int main()
{
    int num;
    int sum;

    cout<<"Enter a number: ";
    cin>>num;

    while(num>=10)
    {
        sum=0;
        while(num>0)
        {
            sum=sum+(num%10);
            num=num/10;
        }
        num=sum;

    }
    cout<<"single digit sum is: "<<num;
    return 0;
}