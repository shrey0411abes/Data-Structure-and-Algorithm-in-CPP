//Given a list of integers having n elements . 
//Print the integers in decreasing order of their frequency of occurence in the list.
//Each integer should appear only once in the output.
//In the case of a tie , print the smaller  element first.
//test case = 7 - size
//3 9 3 2 5 2 3
//3 2 5 9

#include <bits/stdc++.h>
using namespace std;

bool fun(pair <int , int> p1 , pair<int , int > p2)
{
    return (p1.second > p2.second) ; //print the pairs in descending order according to their values.
    //return (p1.second < p2.second) ; //print the pairs in ascending order according to their values.
    
}

int main()
{
   map<int , int > m ={{3 , 2} , {9 , 1} , {2 , 3} , {5 , 2}};


   vector<pair <int , int> > v (m.begin() , m.end());

   sort(v.begin() , v.end() , fun);

   for(auto i : v )
   {
    cout<<i.first<<"-"<<i.second<<endl;
   }
     

    return 0;
}
