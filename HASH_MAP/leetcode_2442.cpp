#include <iostream>
#include <set>
using namespace std;

int main()
{

 int arr[5] = {1 , 13 , 10 , 12 , 13};
 
 set <int> s;
 
 for(int i = 0 ; i< 5 ; i++)
 {
     int num = arr[i];
     s.insert(num);
     
     int rev = 0;

    while(num >0)
    {
     int digit = num%10;
     rev = rev*10 + digit;
     num = num/10;  
    }

    cout<<" "<<rev; 
    
    s.insert(rev);
    
}
cout<<endl;

cout<<s.size();

return 0;

}