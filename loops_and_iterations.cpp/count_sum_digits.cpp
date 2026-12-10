//wap to find the count and sum of all digits of an inputed number.
#include <iostream>
using namespace std;
int main()
{
    int num;
    int sum=0; //accumulator variable that stores the intermediate results.
    int count=0; //counts the number of digits.
    int digit; //stores each extracted digit of the number.
    int temp;  //stores a copy of original number for further use.

    cout<<"Enter a number: ";
    cin>>num;

    temp=num; //assigns the value of num to temp .

    if(temp==0) //an extra condition in case of 0.
                //this is known as edge case(0).
    {
        count=1; 
        sum=0;
    }

    while(temp!=0) //runs until all digits are processed.
    { 
      digit=temp%10; //extracts and stores the last digit of the number in each iteration of the loop.
      sum=sum+digit; //adds each extracted digit to sum.
      count++;       //count is incremented by 1 in each digit count.
      temp=temp/10;  //removes the last digit. 

    }

    cout<<"Count of digits: "<<count<<endl;
    cout<<"Sum of digits: "<<sum;

    return 0;
}       