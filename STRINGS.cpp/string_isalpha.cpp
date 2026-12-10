//wap to show the use of isalpha() function in string.
#include <iostream>
#include <cctype> //basically isalpha() is defined in <cctype> header.
#include <string>
using namespace std;
int main()
{
    string s1;
    cout<<"Enter a string:"<<endl;
    getline(cin,s1);

    cout<<"Alphabets are:";   
    for(char x:s1) //range-based loop to access each character.
    {
        if(isalpha(x))
        {
            cout<<" "<<x;
        }
    }
    return 0;
}               