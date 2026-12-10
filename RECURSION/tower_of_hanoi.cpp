//WAP to solve Tower of Hanoi using recursion.
#include <iostream>
using namespace std;

// Recursive function to solve Tower of Hanoi
void TOH(int n, char source, char auxiliary, char destination)
{
    // Base case: only one disk
    if (n == 1)
    {
        cout << "Move disk 1 from " << source
             << " to " << destination << endl;
        return;
    }

    // Step 1: Move n-1 disks from source to auxiliary
    // using destination as the helper rod
    TOH(n - 1, source, destination, auxiliary);

    // Step 2: Move the largest disk from source to destination
    cout << "Move disk " << n << " from " << source
         << " to " << destination << endl;

    // Step 3: Move n-1 disks from auxiliary to destination
    // using source as the helper rod
    TOH(n - 1, auxiliary, source, destination);
}

int main()
{
    int n;

    cout << "Enter number of disks: ";
    cin >> n;
    // A = Source, B = Auxiliary, C = Destination
    
    TOH(n, 'A', 'B', 'C');
    return 0;
}