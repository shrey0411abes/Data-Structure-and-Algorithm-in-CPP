//wap to check whether an individual is eligible for vote.
#include <iostream>
using namespace std;
int main()
{
    //variables declaration.
    int age;
    cout<<"Enter the age of person: ";
    cin>>age;

    //checking conditions.
    if(age>=18)
    cout<<"Person is eligible for vote.";
    else
    cout<<"Person is not eligible for vote.";

    return 0;

}    