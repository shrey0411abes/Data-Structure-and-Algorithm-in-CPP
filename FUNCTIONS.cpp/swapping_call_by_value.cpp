//wap to swap two numbers through call by value function.
#include <iostream>
using namespace std;

void swap(int, int );
void swap(int a , int b) //formal parameters receive the copies of actual parameters.
{
    int temp;
    temp = a;
    a = b;
    b = temp;

} //Swapping happens correctly but only for formal parameters.


int main()
{
    int x , y; //actual parameters remain unchanged.
    //original values remain unchanged.
    //hence , output shows original values only.
    cout<<"Enter two numbers:"<<endl;
    cin>>x>>y;

    swap(x,y);
    cout<<"After swapping:"<<endl;
    cout<<"x: "<<x<<endl;
    cout<<"y: "<<y<<endl;

    return 0;
}       

 
 