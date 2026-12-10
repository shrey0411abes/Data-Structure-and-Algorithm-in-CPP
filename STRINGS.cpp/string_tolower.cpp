//wap to show the use of tolower() function in string.
#include <iostream>
#include <cctype> //basically tolower() is defined in <cctype> header.
#include <string>
using namespace std;
int main()
{
    string s1;
    cout<<"Enter a string:"<<endl;
    getline(cin,s1);

    for(int i=0;i<s1.length();i++)
    {
        s1[i]=tolower(s1[i]);
    }
    cout<<"Lowercase string:"<<s1<<endl;
    return 0;
      
}         