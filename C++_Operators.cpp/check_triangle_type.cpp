//wap to find whether the triangle is isosceles , equilateral or scalene by inputing the sides from the user.
#include <iostream>
using namespace std;
int main ()
{
    int a,b,c;
    cout<<"Enter sides of triangle: ";
    cin>>a>>b>>c;

    if(a==b && b==c) //if all three sides are equal.
    cout<<"Triangle is equilateral";
    else if(a==b || b==c || c==a) //if any two sides are equal.
    cout<<"Triangle is isosceles";
    else //if all sides are different.
    cout<<"Triangle is scalene";

    return 0;

}  