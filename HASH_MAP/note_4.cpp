//Given an array with an integers. Print the product of count of unique and non-unique elements.
//11 - size(length) of map (array)
//10 2 3 4 2 5 6 4 2 3 6 - input
//8 - output
//for the above array count all the elements whose frequency is 2 .
//for the above array print all the unique elements.
//for the above array print all the elements who comes either 1 or 2 times .


#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a[11] = {10, 2, 3, 4, 2, 5, 6, 4, 2, 3, 6}; 

    map<int , int  > m;

    for(int i : a)  // i is the value of the array element, not the index.
    {
        //m[i] = m[i] + 1; // This would count the frequency of each element in the array.
        m[i] ++ ;  //increases the count by 1 (one).
    }

    int unique_count = 0;
    int non_unique_count = 0;
    int count = 0;

    for(auto elem : m) // elem is a pair of (key, value)
    {
        cout<<elem.first<<"-"<<elem.second<<endl;

        if(elem.second == 1) // If the frequency of the element is 1, it is unique.
        {
            unique_count++; 
        }
         else
        {
            non_unique_count++; // If the frequency of the element is greater than 1, it is non-unique.

        }

        cout<<endl;

        if(elem.second == 2) // If the frequency of the element is 2, it is counted as non-unique.
        {
            count++;
        }
        
    }

    cout<<(unique_count * non_unique_count)<<endl;

    return 0;
}
