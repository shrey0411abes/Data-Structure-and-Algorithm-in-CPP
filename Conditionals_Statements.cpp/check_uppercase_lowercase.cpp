//wap to check whether the input character is in uppercase or lowercase form.
#include <iostream>
using namespace std;
int main()
{
    //variables declaration.
    char ch;
    cout<<"Enter the character: ";
    cin>>ch;

    //condition checking.
    if(ch>='A' && ch<='Z')
    cout<<"Entered character is in uppercase.";
    else if(ch>='a' && ch<='z')
    cout<<"Entered character is in lowercase.";
    else
    cout<<"Entered character is not an alphabet.";

    return 0; 
}     