//wap to create an unordered map to insert roll no. of a student and their names.
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    unordered_map<int, string> m = {{101 , "Shrey"} , {102 , "Aryan"} , {103 , "Raj"}} ;
    


    for (auto i : m) 
    {
        cout << "Roll No: " << i.first << "  Name: " << i.second << endl;
    
    }

    //unordered_map<int, string> m2 = {{101 , "Rohit"} , {101 , "Rahul"} , {103 , "Mohan"}} ;

    m.clear();

     for (auto i : m) 
    {
        cout << "Roll No: " << i.first << "  Name: " << i.second << endl;
    
    }

    return 0;
}

