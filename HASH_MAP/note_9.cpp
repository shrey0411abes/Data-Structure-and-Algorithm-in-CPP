//given an array of size n . print the count of unique element and non-unique elements using unordered map.also find the sum of unique and non-unique elements. 

#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    int a[15] = {1, 2, 3, 1, 2, 3, 4, 5, 7, 2, 1, 3, 6, 9, 10};

    unordered_map<int, int> m;

    // Store frequency of elements
    for (int i : a)
    {
        m[i]++;
    }

    int unique_count = 0;
    int non_unique_count = 0;

    int unique_sum = 0;
    int non_unique_sum = 0;

    // Traverse map
    for (auto elem : m)
    {
        cout << elem.first << " -> " << elem.second << endl;

        // Unique element
        if (elem.second == 1)
        {
            unique_count++;
            unique_sum += elem.first;
        }
        // Non-unique element
        else
        {
            non_unique_count++;
            non_unique_sum += elem.first;
        }
    }

    cout << " " << unique_count << endl;
    cout << " " << non_unique_count << endl;

    cout << " " << unique_sum << endl;
    cout << " " << non_unique_sum << endl;

    return 0;
}