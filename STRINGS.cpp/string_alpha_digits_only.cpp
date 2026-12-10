//wap to determine whether a given string contains atleast one alphabet and atleast one digit.
#include <iostream>
#include <string> //string class is defined in <string> header.
#include <cctype> //isalpha() and isdigit() functions are defines in <cctype> header.
using namespace std;
int main()
{
    string s1;
    int alpha = 0; 
    int digit = 0;
    // alpha and digit are flag variables used to indicate the presence of a alphabet or a digit if found.
    //initially they are set to zero (0) meaning no alphabet or digit is found.
    cout<<"Enter a string:"<<endl;
    getline(cin,s1); //input

    for(int i=0; i<s1.length() ; i++)
    {
        if(isalpha(s1[i]))
        alpha = 1 ; //stores the presence alphabet if found.

        else if(isdigit(s1[i]))
        digit = 1 ; //stores the presence of digit if found.
    }

    if(alpha == 1 && digit == 1)
    cout<<"String contains atleast one alphabet and atleast one digit."<<endl;

    else 
    cout<<"String does not contain both alphabet and digit."<<endl;

    return 0;
}          