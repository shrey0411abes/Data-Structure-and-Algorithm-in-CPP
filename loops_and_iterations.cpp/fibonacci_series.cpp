//wap to find the fibonacci series upto the terms input by the user , also find the sum of all fibonacci numbers and find the count of fibonacci numbers.
#include <iostream>
using namespace std;
int main ()
{
    int n;   //stores input from the user for terms.
    int a=0; //prints first number of fibonacci series.
    int b=1; //prints 2nd number of fibonacci series.
    int c;   //stores next fibonacci number.
    int count=0; //stores total count of fibonacci numbers generated.
    int sum=0;   //accumulates intermediate sum of numbers.

    cout<<"Enter number of terms: ";
    cin>>n;
    cout<<"Fibonacci series: ";
    for(int i=1 ; i<=n ; i++) //each loop iteration prints one fibonacci number.
    {
        cout<<" "<<a; //prints the current fibonacci number.
        sum=sum+a; //adds current fibonacci number to sum.
        count++;  //count incremented by 1 for each generated term.

        c=a+b; //adds previous two terms to get next term.
        a=b; //updates value to next iteration.
        b=c;
    }
    cout<<endl;
    cout<<"Sum of fibonacci numbers: "<<sum<<endl;
    cout<<"Count of fibonacci numbers: "<<count;

    return 0;
}   