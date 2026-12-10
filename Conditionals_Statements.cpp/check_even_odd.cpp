//wap to check whether a number is even or odd.
#include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number: "<<endl;
    cin>>num;

    if(num % 2==0) //modulus operator(%) is used to divide the number by 2 . 
                   //if remainder is zero then the nuber is even else odd.
    cout<<"Entered number is even."<<endl;
    else
    cout<<"Entered number is odd.";

    return 0;
}    