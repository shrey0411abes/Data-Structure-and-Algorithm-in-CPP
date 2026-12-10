//wap to print the natural numbers upto n and also find their count and sum.
#include <iostream>
using namespace std;
int main()
{
    int n;
    int count=0;
    int sum=0;

    cout<<"Enter the value of n :";
    cin>>n;
    
    cout<<"Natural numbers upto "<<n<<" are: ";
    for(int i=1 ; i<=n ; i++)
    {
        cout<<" "<<i;
        count++;
        sum=sum+i;
    }
    cout<<endl;
    cout<<"Count of natural numbers: "<<count<<endl;
    cout<<"Sum of natural numbers: "<<sum;


    
return 0;

}      