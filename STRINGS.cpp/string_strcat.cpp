//wap to show the use of strcat() string handling function.
#include <iostream>
#include <cstring> //we have to use <cstring> header for strcat().
using namespace std;
int main()
{
    char s1[50]="Hello ";
    char s2[20]="World";

    strcat(s1,s2);
    cout<<"After concatenation:"<<s1<<endl;

    return 0;
}     

//output = After concatenation:Hello World 