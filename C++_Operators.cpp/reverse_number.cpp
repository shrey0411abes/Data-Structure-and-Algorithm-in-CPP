//wap to reverse the digits of a number.
#include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter the number: ";
    cin>>num;

    int rev=0; //stores the reversed number.
    int digit; //stores the last digit of the number.

    while(num!=0) //loop runs until all digits processed.
                 //when n becomes 0 , loop stops.
    {
        digit=num%10; //gets last digit of the number.
        rev=rev*10+digit; //shifts previous digit left and adds new digit at the end.
        num=num/10; //removes the last digit of the number.
    }

    cout<<"Reversed number: "<<rev;

    return 0;
    

}    