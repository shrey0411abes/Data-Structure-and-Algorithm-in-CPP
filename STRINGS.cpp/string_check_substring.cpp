//wap to check whether a substring exists in a string.
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s1 , sub;
    cout<<"Enter the main string:"<<endl;
    getline(cin,s1);

    cout<<"Enter the substring:"<<endl;
    getline(cin,sub);

    if(s1.find(sub) != string::npos) //.find() function searches for the substring inside a main string including characters,spaces,punctions.
    cout<<"Substring exists in the main string"<<endl;

    else
    cout<<"Substring does not exist in the main string"<<endl;

    return 0;
}     
  
  


