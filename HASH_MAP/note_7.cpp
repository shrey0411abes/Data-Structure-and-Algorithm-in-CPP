//wap an input of an array of strings and print that array in descending order using hash map.
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    // Array of strings
    string arr[n];

    // Input strings
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Map for descending order
    map<string, int, greater<string>> m;

    // Store strings in map
    for (int i = 0; i < n; i++)
    {
        m[arr[i]]++;
    }

    // Print strings in descending order
    for (auto elem : m)
    {
        cout << elem.first << " ";
    }

    return 0;
}