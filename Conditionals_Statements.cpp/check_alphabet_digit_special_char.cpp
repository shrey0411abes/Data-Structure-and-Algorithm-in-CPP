//wap to check whether the input character is an alphabet , digit or special character.
#include <iostream>
using namespace std;
int main()
{
    //variables declaration.
    char ch;
    cout<<"Enter a character: "<<endl;
    cin>>ch;
    //conditions checking.
    if((ch>='a' && ch<='z' ) || (ch>='A' && ch<='Z')) //logical operators are used to combine two or more conditions.
    //logical AND (&&) operator is used combine the conditions if the character lies between a and z and between A and Z .
    //logical OR (||) operator is used to combine the conditions of lowercase and uppercase alphabets.
    cout<<"Entered character is an alphabet."<<endl;
    else if(ch>='0' && ch<='9')
    cout<<"Entered character is a digit."<<endl;
    else
    cout<<"Entered character is a special character.";

    return 0;
       
}    
