//wap to show the use of strncpy() string handling function.
#include <iostream>
#include <cstring> //we have to use <cstring> header for strncpy() function.
using namespace std;
int main()
{
    char s1[20]="Welcome";
    char s2[20];

    strncpy(s2,s1,4); 
    //it copies only first 4 characters from s1 to s2.
    //but it does not automatically adds the null character '\0' .
    s2[4]='\0'; // manually add null terminator to terminate the s2 string afetr 4 characters. 


    cout<<s2<<endl;
    return 0; 
}   