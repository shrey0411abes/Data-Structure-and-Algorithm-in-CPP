//wap to erase a particular character from a string at a given position.
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s1;
    int pos; //for storing and defining the position of a single character in a given string. 
    cout<<"Enter a string:"<<endl;
    getline(cin,s1); //input string.

    cout<<"Enter the position to delete the character:"<<endl;
    cin>>pos; //input position.
    //zero-based index.

    if( pos>=0 && pos<s1.length() ) //checking valid position.
    {
       s1.erase(pos,1); //erasing the one chararcter at an input postion (pos) . 
       cout<<"String after erasing: "<<s1<<endl;
    }
    else
    cout<<"Invalid position entered";

    return 0;
    
}     