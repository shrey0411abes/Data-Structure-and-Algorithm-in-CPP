#include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number:";
    cin>>num;

    if(num>0)
    cout<<"Entered number is positive."<<endl;
    else if(num<0)
    cout<<"Entered number is negative."<<endl;
    else
    cout<<"Entered number is zero.";

    return 0;

}    
