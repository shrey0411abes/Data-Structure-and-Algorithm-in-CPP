//A person wants to name his new born daughter and son.
//He has got whole of a list of name according to  his belief system . 
//He wants to name his daugter by the name that appears least in this list of names and he wants to name his son by the name that appears most in the list.
//In case of a tie , he will pick the lexicographically smaller name .
//Help that person to find suitable names for his daughter and son.
//size = 7
//jackal , tiger ,  jackal , fox, lion , eagle , lion
//1st ans - eagle
//2nd ans - jackal

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string namelist[7] = {"jackal" , "tiger" ,  "jackal" , "lion" , "lion" , "eagle" , "lion"};

    map<string,int> m ;

    for(int i = 0 ; i < 7 ; i++)
    {
        m[namelist[i]]++;
    }

    string daughterName, sonName;

    int minFreq = 10000;
    int maxFreq = 0;

    // Traverse map
    for(auto elem : m)
    {
        string name = elem.first;
        int freq = elem.second;

        // Least frequent name
        if(freq < minFreq)
        {
            minFreq = freq;
            daughterName = name;
        }

        // Most frequent name
        if(freq > maxFreq)
        {
            maxFreq = freq;
            sonName = name;
        }
    }

    cout << daughterName << endl;
    cout << sonName << endl;

    return 0;
}
