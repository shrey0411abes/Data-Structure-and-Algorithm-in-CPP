//wap to find largest among three numbers.
#include <iostream>
using namespace std; //it allows us to use standard library names without writing std:: .
int main()
{
    //variables declaration.
    float a,b,c; //float datatype reads decimals also.
    cout<<"Enter three numbers: "<<endl;
    cin>>a>>b>>c;

    //condition checking.
    if(a==b && a==c) //equality condition must be checked before finding the largest.
    cout<<"All three numbers are equal"<<endl;
    else if(a>=b && a>=c) //logical operators (Logical AND) is used to combine two or more conditions.
                         //relational operators(<= , >=) are used to compare the values of variables.
    cout<<"Largest number is: "<<a<<endl;
    else if(b>=a && b>=c)
    cout<<"Largest number is: "<<b<<endl;
    else 
    cout<<"Largest number is: "<<c<<endl;
    

    return 0;
}  
   