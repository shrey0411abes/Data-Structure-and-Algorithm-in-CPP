//wap to print the multiplication table of an input number by the user.
#include <iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter the value of num: ";
    cin>>num;

    cout<<"Multiplication table of "<<num<<" :"<<endl;
    for(int i=1 ; i<=10 ; i++)
    {
        cout<<num<<"x"<<i<<"="<<num*i<<endl;
    }

    return 0;
}