//wap to check whether the input year is  a leap year.
#include <iostream>
using namespace std;
int main()
{
    //variables declaration.
    int year;
    cout<<"Enter the year: ";
    cin>>year;

    //checking conditions.
    if((year%4==0 && year%100 !=0) || year%400 ==0)  //logical AND(&) and logical OR(||) operators are used.
    //a year is a leap: if it is divisible by 4 and not by 100 OR divisible by 400.
    //if any one of the above conditions is true then the input year is a leap year.
    cout<<"Entered year is a leap year.";
    else
    cout<<"Entered year is not a leap year.";

    return 0;
}  
 