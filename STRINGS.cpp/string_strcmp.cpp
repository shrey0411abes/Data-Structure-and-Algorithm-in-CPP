//wap to show the use of strcmp() string handling function.
#include <iostream>
#include <cstring> //we hsve to use <cstring> header for strcmp().
using namespace std;
int main()
{
    char s1[100]="Apple";
    char s2[50]="Banana";

    int result=strcmp(s1,s2); // variable 'result' stores the return value of strcmp(s1,s2) function.
    
    if(result==0)
    cout<<"String are equal"<<endl;

    else if(result<0)
    cout<<"s1 is less than s2"<<endl;

    else
    cout<<"s1 is greater than s2"<<endl;

    return 0;
}    
     //output- s1 is less than s2.      