//wap to find the count and digits of an inputed number.s
#include <iostream>
using namespace std;
int main()
{
    int num;
    int sum=0;
    int count=0;
    int temp;
    int digit;

    cout<<"Enter a number: ";
    cin>>num;

    temp=num;

    if(temp==0)
    {
        sum=0;
        count=1;
    }

    while(temp!=0)
    {
      digit=temp%10;
      sum=sum+digit;
      count++;
      temp=temp/10;
    }

    cout<<"Sum of digits: "<<sum<<endl;
    cout<<"Count of digits: "<<count; 
    
    return 0;
}  