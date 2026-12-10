//wap to find largest among two numbers.
#include <iostream>
using namespace std;
int main()
{
    float a , b; //it reads fractions also.
    cout<<"Enter two numbers: ";
    cin>>a>>b;

    if(a>b)
    cout<<"Largest number is: "<<a<<endl;
    else if(b>a)
    cout<<"Largest number is: "<<b<<endl;
    else
    cout<<"Both numbers are equal";

    return 0;

}    