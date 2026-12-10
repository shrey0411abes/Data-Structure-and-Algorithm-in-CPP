 //wap to show the use strcpy() string handling function.
#include <iostream>
#include <cstring> //we have to use <cstring> header for strcpy() function.
using namespace std;
int main()
{
    char s1[20]="Hello World"; //it contains the original string.
    char s2[20]; //it is empty and will receive the copied string.

    strcpy(s2,s1); //it copies characters from s1 to s2 along with null character '\0' .

    cout<<s2; //prints the copied string.
    return 0;

}       
    