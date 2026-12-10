//given two strings s1 , s2 having lengths L and M. Print the count of characters which are present in s2 but not in s1.
#include <bits/stdc++.h>
using namespace std;
int main()

{
   set<char> s1;
   int L ;
   cin>>L;

   for(int i = 0 ; i<L ; i++)
   {  
         char c;
         cin>>c;
         s1.insert(c);

   }

   set<char> s2;
   int M;
   cin>>M;

   for(int i = 0 ; i<M ; i++)
   {  
         char c;
         cin>>c;
         s2.insert(c);

   }
    set<char> s3;

   for(char v : s2)
    {
        if(s1.find(v) == s1.end())
        {
            s3.insert(v);
        }
    }

    cout << s3.size() << endl;

    return 0;
}
