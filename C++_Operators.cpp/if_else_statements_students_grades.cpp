//wap to print the grades according to obtained marks of the students input by the user using if-else statements.
#include <iostream>
using namespace std;
int main()
{
    int marks;
    cout<<"Enter marks of student: ";
    cin>>marks;

    if(marks>90 && marks<=100) //logical AND operator combines the both conditions.
    cout<<"A+";

    else if(marks>80 && marks<=90)
    cout<<"A";

    else if(marks>70 && marks<=80)
    cout<<"B+";

    else if(marks>60 && marks<=70)
    cout<<"B";

    else if(marks>50 && marks<=60)
    cout<<"C";

    else
    cout<<"F";

    return 0;
} 