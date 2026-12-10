#include <bits/stdc++.h>
using namespace std;

int main() {

 map<int , string> m = { {1 , " Rohan "} , {7 , " Thala "} , {49 , " RCB "} };

  m.insert(make_pair(4 , " AA")); //1st method of inserting in map.
  //m.insert(make_pair(7 , " AA")); //This will not update the value of key 7 to " AA " from " Thala " as we know that keys are unique in map. So it will not insert the pair (7 , " AA ") in map. It will simply ignore it as key 7 is already present in map.

  m[5] = " AA "; //2nd method of inserting in map.
  m[7] = " ABD " ; //3rd method of inserting in map. It will update the value of key 7 to " ABD " from " Thala " as we know that keys are unique in map. 
  
  m.erase(1);
  m.erase(7);

      
      for(auto elem : m)
      {
          cout<<elem.first;
          cout<<elem.second<<endl;
      }
      
      return 0;
      
      
}
