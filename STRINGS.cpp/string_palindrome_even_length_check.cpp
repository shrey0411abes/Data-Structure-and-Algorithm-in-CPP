//wap to check whether a given string is a palindrome and of even length.
#include <iostream>
using namespace std;
int main()
{
    string s1 , rev="" ; //rev contains a space , not an empty string.So, only only one(1) character space is valid i.e. ("").
    cout<<"Enter a string:"<<endl;
    getline(cin,s1); //input

    for(int i=0; i<s1.length() ; i++) //converting the string into a case-insensitive form by converting all the characters into lowercase .
    {
        s1[i]=tolower(s1[i]);

    }

    for(int i=s1.length()-1 ; i>=0 ; i--) //reversing the string.
    {
      rev = rev + s1[i] ;
    }

    if(s1==rev && s1.length()%2 ==0) //checking palindrome and even length conditions.
    cout<<"String is palindrome and of even length."<<endl;
    else
    cout<<"Both conditions are not satisfied."<<endl;

    return 0;
}   
  
 