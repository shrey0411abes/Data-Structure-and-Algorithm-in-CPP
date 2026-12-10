//wap to insert key in a hash table.
#include <iostream>
using namespace std;
#define size 10 //size of the hash table

class Hashtable
{
    int table[size] ;  //array to store the keys
    public:

    Hashtable() //constructor to initialize the hash table

    {
    for(int i=0 ; i<size ; i++) //initialize all the elements of the hash table to -1
    {
        table[i] = -1; //-1 indicates that the slot is empty
    }
   }

   void insertkey(int key) //function to insert a key in the hash table
   {
    int index = key % size; //hash function to calculate the index for the key

    while(table[index] != -1) //if the slot is not empty (case of collision), we need to find the next available slot using linear probing
    {
        index = (index + 1) % size; //formula for linear probing to find the next available slot
    }
     table[index] = key; //insert the key in the hash table at the calculated index
   }

   void display()
   {
    for(int i = 0 ; i<size ; i++)
    {
      cout<<i<<" <-- "<<table[i]<<endl;
    }

   }
};

int main()
{
    Hashtable h;
    h.insertkey(25);
    h.insertkey(35);
    h.insertkey(45);
    h.insertkey(7);
    h.insertkey(91);

    h.display();

    return 0;
}

