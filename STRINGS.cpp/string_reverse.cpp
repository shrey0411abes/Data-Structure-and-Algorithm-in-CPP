//wap to reverse the characters of a string (using STL function) i.e. obtaining the mirror image of the string.
#include <iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string s1;
    cout<<"Enter a string:"<<endl;
    getline(cin,s1);
    reverse(s1.begin(), s1.end());
    cout<<"Reversed string:"<<s1<<endl;

    return 0;
}  