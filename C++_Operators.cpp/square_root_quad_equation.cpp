//wap to find the roots of a quadratic equation.
#include <iostream>
#include <cmath> //sqrt() function is defined in <cmath> header.
using namespace std;
int main()
{   
    // variables declaration.
    float a,b,c,d,r1,r2;
    cout<<"Enter cofficients: ";
    cin>>a>>b>>c; //input coefficients of the quadratic equation. 

    if(a==0) //if coefficient of x*x becomes 0 then it is not a quadratic equation anymore.
             //and equation becomes linear. 
    {
        cout<<"Not a quadratic equation."<<endl;
        return 0;
    }

    d=b*b-4*a*c; //discriminant method which determines the nature of roots.

    if(d>0)
    {
        r1=(-b+sqrt(d))/(2*a);
        r2=(-b-sqrt(d))/(2*a);
        cout<<"Roots are real and different."<<endl;
        cout<<"Root 1: "<<r1<<endl;
        cout<<"Root 2: "<<r2<<endl;
    }
    else if(d==0)
    {
        r1=(-b)/(2*a);
        cout<<"Roots are real and equal."<<endl;
        cout<<"Root: "<<r1<<endl;
    }
    else
    cout<<"Roots are not real.";

    return 0; 
}         
 
