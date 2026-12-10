//wap to print vowels and consonants in a given string and count them.
#include <iostream>
#include<string> // string class is defined in <string> header.
#include <cctype>// 
using namespace std;
int main()
{
    string s1;
    int v=0;
    int c=0;
//v and c are counter varibles used to count vowels and consonants if found because they will be increased [increment(++)] in (for) loop. 
//initially there are set to zero(0) meaning no vowel or consonant is found so the count is zero.
    cout<<"Enter a string:"<<endl;
    getline(cin,s1); // input.

    cout<<"Vowels are:";

    for(char x : s1)//Range-based for accessing each character in the string.
    {
        x = tolower(x); //used to convert the characters to lowercase in order to avoid any mismatch by makeing it case-insensitive.

        if(isalpha(x)) //to detect alphabets only.
        {

         if(x=='a'|| x=='e' || x=='i' || x=='o' || x=='u' ) //finding vowels.

         {
            cout<<" "<<x; //if the character is a vowel , it is printed and v is incremented.
            v++; //here, v is a counter variable to count vowels.
         } 
    }
}
cout<<endl;

cout<<"Consonants are:";
for(char x: s1)
{
    x = tolower(x);

    if(isalpha(x))
    {
        if(! ( x=='a' || x=='e' || x=='i' || x=='o' || x=='u') ) //detect characters other than vowels (consonants).
        {
            cout<<" "<<x; //if the character is not a vowel , it is printed and c is incremented.
            c++; //here, c is a counter variable to count consonants.
        }
    }
}
cout<<endl;

cout<<"Count of Vowels: "<<v<<endl;
cout<<"Count of consonants: "<<c<<endl;

return 0; 
    
}                   
      