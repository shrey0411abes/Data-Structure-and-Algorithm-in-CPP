//wap to print the ASCII values of all the characters in a given string.
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s1;
    cout<<"Enter a string:"<<endl;
    getline(cin,s1);

    for(int i=0 ; i<s1.length() ; i++)
    {
        cout<<"Character:"<<s1[i]<<" "<<"ASCII value:"<<int (s1[i])<<endl;
    }
    return 0;
}       