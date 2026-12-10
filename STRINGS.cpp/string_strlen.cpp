//wap to show the use of strlen().
#include <iostream>
#include <cstring> //we have to include <cstring> for using string handling functions.
using namespace std;
int main()
{
    char s1[50]="Hello World";
    cout<<"Length of string: "<<strlen(s1)<<endl;

    return 0;
}   
  //output = 11   