//wap to show the use of isdigit() function in a string.
#include<iostream>
#include<cctype> //basically isdigit() is used in <cctype> header.
#include<string>
using namespace std;
int main()
{
    string s1;
    cout<<"Enter a string:"<<endl;
    getline(cin,s1);

    cout<<"Digits are:";
    for(char y:s1) //range-based loop to access each character.
    {
        if(isdigit(y))
        {
            cout<<" "<<y;
        }
    }
    return 0;
}       