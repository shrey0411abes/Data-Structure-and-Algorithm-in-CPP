//wap to show the use of isalnum() function in a string.
#include <iostream>
#include <cctype> //basically isalnum() is used in <cctype> header. 
#include <string>
using namespace std;
int main()
{
    string s1;
    cout<<"Enter a string:"<<endl;
    getline(cin,s1);

    cout<<"Alphanumeric characters:";
    for(char z:s1) //range-based loop to access each character.
    {
        if(isalnum(z))
        {
            cout<<" "<<z;
        }

    }
    return 0;
    
}    