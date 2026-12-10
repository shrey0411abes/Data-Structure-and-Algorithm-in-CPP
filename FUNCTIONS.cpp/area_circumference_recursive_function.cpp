//wap to calculate the area and circumference of a circle using recursive function with parameters.
#include <iostream>
using namespace std;

int power(int r , int n) //recursive function for power.
{
    if(n==0)
    return 1;
    else
    return r * power(r,n-1); //recursive call.
}
//multiplies r with the result of the next recursive call.
//it continues until n becomes 0 .

float area(int r) //recursive function for area.
{
    return 3.14*power(r,2); //calls power() function. //area formula.

}

float circumference(int r) //recursive function for circumference.
{
    return 2*3.14*r ; //circumference formula.
}

int main() //function calling.
{
    int radius; //actual parameter.
    cout<<"Enter the radius of circle:";
    cin>>radius; 

    cout<<"Area of circle:"<<area(radius)<<endl; //calls area() function.
    cout<<"Circumference of circle:"<<circumference(radius)<<endl; //calls circumference() function.
    return 0;

     
}


