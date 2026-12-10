//wap to reverse a number input by the user.
#include <iostream>
using namespace std;
int main()
{
    int num; //stores the input number.
    int digit; //stores the extracted digits.
    int rev=0; //stores the intermediate results and the final reversed number.

    cout<<"Enter a number: ";
    cin>>num;

    while(num!=0) //loop runs until all digits are processed.
    {
        digit=num%10; //extracts the last digit of the number.
        rev=rev*10+digit; //shifts the (digits of rev) current extracted digit in left to one place.
                          //and adds new extracted digit to end.
        num=num/10; //removes the last digit from the number in each iteraction of the loop.

    }

    cout<<"Reversed number: "<<rev;

    return 0;


} 
