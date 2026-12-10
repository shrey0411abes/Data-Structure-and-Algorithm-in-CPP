//wap to sort a map according to values.
#include <bits/stdc++.h>
using namespace std;

bool compare(pair<string , int> p1 , pair<string , int> p2) //comparator function that compares values (second) of pairs. 
{
    return p1.second < p2.second ; //for ascending order
    //return p1.second > p2.second ; //for descending order
}

int main()
{
    map<string , int > m= { {"A" , 2} , {"B" , 4} , {"C" , 5} , {"D" , 7} , {"E" , 9} };

    vector<pair<string , int> > v(m.begin() , m.end()); //copies all map elements into a vector 
                                                       //because sort() cannot be applied directly to map iterators.

    sort(v.begin(), v.end() , compare); //sorts the vector according to values using the comparator function.

    for(auto elem : v) //for each loop to print the sorted vector elements.
    {
        cout<<elem.first<<"- "<<elem.second<<endl;
    }

    return 0 ;

}
