//wap to insert , diaplay and delete (clear) all the names and roll numbers of students using hash map (unordered map).
#include <bits/stdc++.h>
using namespace std;
int main()

{
   unordered_map<int , string> m = { {101,"Ram"} , {102, "Mohan"} , {103 ,"Rohan"} , {104 , "Shyam"} , {105 ,"Arjun"} };

   for(auto elem : m)
   {
    cout<<"Roll Number: "<<elem.first<<" "<<"Name: "<<elem.second<<endl;
    
   }

   m.clear(); //STL function clear() used to erase the entire hash map elements.

   for(auto elem : m)
   {
    cout<<"Roll Number: "<<elem.first<<" "<<"Name: "<<elem.second;
   }

   return 0;
}