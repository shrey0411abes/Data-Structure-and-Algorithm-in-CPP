//wap to replace a particular character in a given string.
#include <iostream> //used for input-output (cin, cout).
#include <string> //C++ string class is defined in string <header> .
using namespace std; //allows us to take input-output(cin, cout) and string without writting std:: .
int main() //program execution starts from main() function.
{
    //varibles delaration.
    string s1; //stores the inputed string.
    char oldChar; //stores the character to be replaced.
    char newChar; //stores the new character.

    //input string.
    cout<<"Enter a string:"<<endl;
    getline(cin , s1); //reads entire string including spaces.

    //input characters.
    cout<<"Enter the character to be replaced: ";
    cin>>oldChar;
    cout<<endl;
    cout<<"Enter the new character: ";
    cin>>newChar;

    for(int i=0; i<s1.length(); i++) //loop runs the entire string from first character to last character until the current character matches the oldChar.
    {
        if(s1[i]==oldChar) //compares the current character with oldChar.
        {
            s1[i] = newChar; //Assignment operator(=) assigns the value of newChar to string s1 and correctly replaces oldChar with newChar.
        }
    }
    cout<<"String after replacing: "<<s1<<endl; //prints the modified string after replacing.  
 
    return 0; //indicates the successful execution of program. 
}       