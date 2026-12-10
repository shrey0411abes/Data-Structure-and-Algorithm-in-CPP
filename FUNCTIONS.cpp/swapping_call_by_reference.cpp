//wap to swap two numbers through call by reference.
#include <iostream>
using namespace std;

void swap(int &, int & ); //function declaration (prototype).
void swap(int &a , int &b) //formal parameters receive the references (aliases) of actual parameters.
{
    int temp;
    temp = a;
    a = b;
    b = temp;

} //Swapping affects original values.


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

 
 